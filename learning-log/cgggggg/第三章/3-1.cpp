#include <iostream>
#include <iomanip>
#include <utility>
using namespace std;
//定义结构体TrackPoint
struct TrackPoint
{
    double lon;
    double lat;
    double h;
};

int main()
{
    //存储测点信息
    const int PointCount = 3;
    TrackPoint points[PointCount] =
    {
        {114.31,30.59,23.6},
        {114.33,30.61,24.2},
        {114.35,30.57,22.9}
    };

    double TotalHeight = 0.0;
    cout << fixed << setprecision(2);

    //范围for循环遍历
    cout << "范围for循环遍历" << endl;
    int Index = 1;
    for (const TrackPoint& point : points)
    {
        cout << "测点:" << Index
             << "  经度:" << point.lon
             << "  纬度:" << point.lat
             << "  高程:" << point.h << " m"
             << endl;
        Index++;
        TotalHeight += point.h;
    }

    //指针遍历
    cout << "指针遍历" << endl;
    TrackPoint * p = points;        //TrackPoint* ptr = &points[0];
    for (int i = 0; i < PointCount; i++)
    {
        const TrackPoint& point = p[i];
         cout << "测点:" << i+1
             << "  经度:" << point.lon
             << "  纬度:" << point.lat
             << "  高程:" << point.h << " m"
             << endl;


        TotalHeight += point.h;
    }

    //下标[]遍历结构体
    cout << "下标[]遍历结构体" << endl;
    TrackPoint * ptr = points;
    for (int i = 0; i < PointCount; i++)
    {
        
        cout << "测点:" << i+1
             << "  经度:" << ptr[i].lon
             << "  纬度:" << ptr[i].lat
             << "  高程:" << ptr[i].h << " m"
             << endl;


        TotalHeight += p[i].h;
    }

    double AverageHeight = TotalHeight / PointCount;
    //输出结果
    cout << "总高程" << TotalHeight << " m" << endl;
    cout << "平均高程" << AverageHeight << " m" << endl;

    return 0;

}