#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <cmath>
#include <vector>
using namespace std;

class SurveyPoint
{
private:
    string id;
    double x,y;
    static int liveCount;

public:
    // 带参构造函数
    SurveyPoint(const string& id_, double x_, double y_)
        : id(id_),x(x_),y(y_) {++liveCount;}
    // 拷贝构造函数
    SurveyPoint(const SurveyPoint& other)
        : id(other.id), x(other.x), y(other.y) {++liveCount;}

    SurveyPoint& operator=(const SurveyPoint& other)
    {
        if (this != &other)
        {
            id = other.id;
            x = other.x;
            y = other.y;
        }
        return *this;
    }
    
    // 析构函数
    ~SurveyPoint()
    {
        --liveCount;
    }

    static int getLiveCount()
    {
        return liveCount;
    }

    // 提供 getId()、getX()、getY() 三个 const 成员函数。
    const string& getId() const {return id;}
    double getX() const {return x;}
    double getY() const {return y;}

    // 计算距离
    double distanceTo(const SurveyPoint& other) const
    {
        double dx = x - other.x;
        double dy = y - other.y;
        return sqrt(dx * dx - dy * dy);
    }

    // 友元函数声明
    friend ostream& operator<<(ostream& os, const SurveyPoint& p );
    
};

// 类外定义静态成员，并初始化为0
int SurveyPoint::liveCount = 0;
// 友元函数定义
ostream& operator<<(ostream& os, const SurveyPoint& p )
{
    os << fixed << setprecision(2)
       << p.id << "(" << p.x << "," << p.y << ")";

    return os;
}

void writeReport(ostream& os, int n, double meanX, double meanY,
                 const SurveyPoint& a, const SurveyPoint& b, double maxDist)
{
    os << fixed << setprecision(2);

    os << "点数: " << n << "\n";
    os << "质心: (" << meanX << ", " << meanY << ")\n";
    os << "最远点对: " << a.getId() << " - " << b.getId() << '\n';
    os << "最远距离: " << maxDist << '\n';
}

int main()
{
    ifstream fin("points.txt");
    if (!fin.is_open())
    {
        cerr << "无法打开points.txt\n";
        return 1;
    }

    int n;
    if (!(fin >> n) || n < 2)
    {
        cerr << "点数格式错误或点数不足\n";
        return 1;
    }

    {
        // 创建对象容器
        vector<SurveyPoint> pts;
        pts.reserve(n); //pts.reserve(static_cast<size_t>(n));

        // 循环读入每个点并创建对象
        for (int i = 0; i < n; ++i)
        {
            string id;
            double x,y;
            if (!(fin >> id >> x >> y))
            {
                cerr << "读取第 " << i + 1 << " 个点失败\n";
                return 1;
            }

            pts.emplace_back(id,x,y);
        }

        fin.close();
        cout << "读取完成后存活对象数: " << SurveyPoint::getLiveCount() << endl;

        //计算质心
        double sumX = 0.0,sumY = 0.0;
        for (const SurveyPoint& p : pts)
        {
            sumX += p.getX();
            sumY += p.getY();
        }

        double meanX = sumX / n;
        double meanY = sumY / n;

        double maxDist = -1.0;
        size_t bestI = 0, bestJ = 1;

        // 循环枚举i[0,n-1],j[i+1,n]
        for (size_t i = 0; i < pts.size(); ++i)
        {
            for (size_t j = i + 1; j < pts.size(); ++j)
            {
                double d = pts[i].distanceTo(pts[j]);
                if (d > maxDist)
                {
                    maxDist = d;
                    bestI = i;
                    bestJ = j;
                }
            }
        }

        // 打开输出文件并写报告
        ofstream fout("report.txt");
        if (!fout.is_open())
        {
            cerr << "无法写入 report.txt\n";
            return 1;
        }

        // 第一份输出到文件
        writeReport(fout , n, meanX, meanY, pts[bestI], pts[bestJ], maxDist);
        // 第二份输出到屏幕
        writeReport(cout , n, meanX, meanY, pts[bestI], pts[bestJ], maxDist);
        // 检查写入过程中是否出错
        if (!fout)
        {
            cerr << "写入 report.txt 失败\n";
            return 1;
        }

        fout.close();
        // 输出所有点坐标
        for (const SurveyPoint& p : pts)
        {
            cout << p << '\n';      // 这里才真正调用 operator<<
        }
    }

    cout << "离开作用域后存活的对象数: " << SurveyPoint::getLiveCount() << endl;    //0
    return 0;

    }

   

