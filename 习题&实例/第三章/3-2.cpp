#include <iostream>
#include <iomanip>
#include <utility>
#include <string>
#include <tuple>
using namespace std;

int main()
{
    pair<double,double> point1{113.92,30.35};
    tuple<double,double,double,int> point2{113.93,30.35,28.1,14};


    cout << "平面二维坐标：" << endl;
    cout << "经度：" << point1.first
         << "  纬度：" << point1.second
         << endl;

    cout << "四维空间信息：" << endl;
    cout << "经度：" << get<0>(point2)
         << "纬度：" << get<1>(point2)
         << "高程：" << get<2>(point2)
         << "采集小时：" << get<3>(point2)
         << endl;

    return 0;
}
