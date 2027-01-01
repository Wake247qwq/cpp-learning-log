#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

class DateTime {
public:
    DateTime(int y,int m,int d,int h=0,int mi=0,int s=0): y(y),m(m),d(d),h(h),mi(mi),s(s) {}
    void display() const {
        cout << setfill('0') << setw(4) << y << '-' << setw(2) << m << '-' << setw(2) << d
             << 'T' << setw(2) << h << ':' << setw(2) << mi << ':' << setw(2) << s << setfill(' ');
    }
private: int y,m,d,h,mi,s;
};

class GeographicCoordinate {
public:
    GeographicCoordinate(const string& n,double lo,double la): name(n),lon(lo),lat(la) {}
    string getName() const { return name; }
    double getLongitude() const { return lon; }
    double getLatitude() const { return lat; }
private: string name; double lon,lat;
};

class SpatioTemporalEvent {
protected:
    DateTime time;
    GeographicCoordinate location;
    string description;
public:
    SpatioTemporalEvent(const DateTime& t,const GeographicCoordinate& loc,const string& desc)
        : time(t), location(loc), description(desc) {}
    virtual void display() const {
        cout << "事件: " << description << endl;
        cout << "时间: "; time.display(); cout << endl;
        cout << "位置: " << location.getName() << ", " << location.getLongitude()
             << ", " << location.getLatitude() << endl;
    }
    virtual ~SpatioTemporalEvent() {}
};

class EarthquakeEvent : public SpatioTemporalEvent {
    double magnitude, depth;
public:
    EarthquakeEvent(const DateTime& t,const GeographicCoordinate& loc,const string& desc,double mag,double dep)
        : SpatioTemporalEvent(t, loc, desc), magnitude(mag), depth(dep) {}
    void display() const override {
        cout << "=== 地震事件 ===" << endl;
        SpatioTemporalEvent::display();
        cout << "震级: " << magnitude << " 级" << endl;
        cout << "深度: " << depth << " 千米" << endl;
    }
    double getIntensityLevel() const {
        if (magnitude < 3.0) return 1;
        else if (magnitude < 5.0) return 2;
        else if (magnitude < 7.0) return 3;
        else return 4;
    }
};

class TrafficEvent : public SpatioTemporalEvent {
    string eventType; int severity;
public:
    TrafficEvent(const DateTime& t,const GeographicCoordinate& loc,const string& desc,const string& type,int sev)
        : SpatioTemporalEvent(t, loc, desc), eventType(type), severity(sev) {}
    void display() const override {
        cout << "=== 交通事件 ===" << endl;
        SpatioTemporalEvent::display();
        cout << "类型: " << eventType << endl;
        cout << "严重程度: " << severity << " 级" << endl;
    }
};

int main() {
    DateTime t(2026,4,15,9,43,51);
    GeographicCoordinate loc("内江资中",104.85,29.67);
    EarthquakeEvent quake(t, loc, "四川内江资中地震", 4.1, 9.0);
    quake.display();
    cout << "地震强度等级: " << quake.getIntensityLevel() << endl;

    DateTime t2(2026,5,1,11,30,20);
    GeographicCoordinate loc2("武汉",114,30.564);
    TrafficEvent traffic(t2, loc2, "武汉街道口拥堵", "严重拥堵", 5);
    traffic.display();

    SpatioTemporalEvent* p = &quake;
    p->display();          // 动态绑定到 EarthquakeEvent::display
}