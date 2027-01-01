#include <iostream>
#include <fstream>
#include <iomanip>
#include <vector>
#include <string>
#include <memory>
#include <algorithm>
using namespace std;

class GeoEvent
{
protected:
    string name;
    string location;

public:
    GeoEvent(string& n, string& loc) : name(n), location(loc) {}
    virtual ~GeoEvent() = default;
    virtual string typeName() const = 0;
    virtual double riskIndex() const = 0;
    virtual void printExtra(ostream& os) const = 0;

    const string& getName() const {return name;}
    const string& getLocation() const {return location;}

};

class EarthquakeEvent : public GeoEvent
{
private:
    double magnitude;
    double depth;

public:
    EarthquakeEvent(string& n, string& loc, double mag, double dep)
        : GeoEvent(n,loc), magnitude(mag), depth(dep) {}

    string typeName() const override
    {
        return "地震";
    }

    double riskIndex() const override
    {
        return 10 * magnitude + max(0.0, 10 - depth);
    }

    void printExtra(ostream& os) const override 
    {
        os << "震级: " << magnitude << " 深度: " << depth << "km" << endl;
    }
};

class RainfallEvent : public GeoEvent
{
private:
    double rainfall24h;

public:
    RainfallEvent(string& n, string& loc, double rf24h)
        : GeoEvent(n,loc),rainfall24h(rf24h) {}
    string typeName() const override
    {
        return "暴雨";
    }

    double riskIndex() const override
    {
        return rainfall24h / 4.0;
    }

    void printExtra(ostream& os) const override 
    {
        os << "24h降雨量= " << rainfall24h << "mm\n"; 
    }

};

void printReport(ostream& os,const vector<unique_ptr<GeoEvent>>& events)
{
    os << "== 地址灾害风险排序 ==\n";
    os << fixed << setprecision(2);

    for (size_t i = 0; i < events.size(); ++i)
    {
        os << i + 1 << ". ";
        os << "[" << events[i]->typeName() << "]"
           << events[i]->getName() << " " << events[i]->getLocation()
           << " 风险指数= " << events[i]->riskIndex() << " ";
        events[i]->printExtra(os);
        
    }
}

int main()
{
    ifstream fin("events.txt");

    if (!fin.is_open())
    {
        cerr << "无法打开 events.txt\n";
        return 1;
    }

    int n;
    if (!(fin >> n) || n < 0)
    {
        cerr << "事件数量不合法" << endl;
        return 1;
    }

    vector<unique_ptr<GeoEvent>> events;
    events.reserve(n);

    for (int i = 0; i < n; ++i)
    {
        string type,name,loc;
        if (!(fin >> type >> name >> loc))
        {
            cerr << "读取第 " << i+ 1 << " 条事件失败\n";
            return 1;
        }

        if (type == "EQ")
        {
            double mag,dep;
            if (!(fin >> mag >> dep))
            {
                cerr << "读取地震参数失败\n";
                return 1;
            }
            events.push_back(make_unique<EarthquakeEvent>(name,loc,mag,dep));
        }

        else if (type == "RAIN")
        {
            double rain;
            if (!(fin >> rain))
            {
                cerr << "读取暴雨参数失败\n";
                return 1;
            }
            events.push_back(make_unique<RainfallEvent>(name,loc,rain));
        }

        else
        {
            cerr << "未知时间类型: " << type << "\n";
            return 1;
        }
    }
    fin.close();

    stable_sort(events.begin(),events.end(),
                [](const unique_ptr<GeoEvent>& a,
                   const unique_ptr<GeoEvent>& b)
                {
                    return a->riskIndex() > b->riskIndex();
                });

    printReport(cout,events);

    ofstream fout("alerts.txt");
    if (!fout.is_open())
    {
        cerr << "无法打开 alerts.txt\n";
        return 1;
    }
    printReport(fout,events);
    fout.close();


    return 0;
}
