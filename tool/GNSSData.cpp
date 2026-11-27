#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>

using namespace std;

constexpr double PI = 3.14159265358979323846;

// 声明
double distanceKm(double lon1,double lat1,double lon2,double lat2);
void printCoord(const string &desc,double lon,double lat);
bool isValid(double lon,double lat);

int main()
{
    const double lon1 = 116.39748, lat1 = 39.90882;   // 北京天安门
    const double lon2 = 121.4737,  lat2 = 31.2304;    // 上海外滩

    if (!isValid(lon1, lat1) || !isValid(lon2, lat2)) {
        cerr << "坐标非法" << endl;
        return 1;
    }

    printCoord("北京天安门", lon1, lat1);
    printCoord("上海外滩",   lon2, lat2);
    cout << "距离: " << distanceKm(lon1, lat1, lon2, lat2) << " km" << endl;
    return 0;
}

// 定义：参数用 const 引用（string 不拷贝），返回值用 double
void printCoord(const string &desc, double lon, double lat)
{
    cout << desc << " (" << lon << ", " << lat << ")" << endl;
}

// 定义：简单的合法性检查，返回 bool
bool isValid(double lon, double lat)
{
    return lon >= -180.0 && lon <= 180.0 && lat >= -90.0 && lat <= 90.0;
}

// 定义：Haversine 公式，四个 double 值传递即可
double distanceKm(double lon1, double lat1, double lon2, double lat2)
{
    auto rad = [](double d) { return d * PI / 180.0; };
    double dLat = rad(lat2 - lat1);
    double dLon = rad(lon2 - lon1);
    double h = sin(dLat / 2) * sin(dLat / 2) +
               cos(rad(lat1)) * cos(rad(lat2)) * sin(dLon / 2) * sin(dLon / 2);
    return 2 * 6371.0 * asin(sqrt(h));
}

// 这段代码把本节所有要点都用上了：
// constexpr 常量、声明与定义分离、const& 传字符串、值传递传 double、bool 返回值、lambda 做角度转换。






