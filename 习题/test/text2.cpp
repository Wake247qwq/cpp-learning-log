#include <iostream>
#include <utility>
#include <string>
#include <tuple>
#include <vector>
#include <iomanip>
using namespace std;
int main ()
{   
    pair<double,double> planeCoordinate{113.92,30.35};
    vector<pair<double,double>> points
    {
        {114.31, 30.52},
        {116.40, 39.90},
        {113.53, 29.58},
        {121.48, 31.23}
    };

    tuple<string,double,double,double> observation
    {
        "08:30:00",
        114.31,
        30.52,
        23.6
    };

    cout << fixed << setprecision(2);

    cout << "时间：" << get<0>(observation) << endl;
    cout << "经度：" << get<1>(observation) << endl;
    cout << "纬度：" << get<2>(observation) << endl;
    cout << "高程：" << get<3>(observation) << endl;



    for (const auto& p :points) //const auto& [lon,lat] : points结构化绑定
    {
        double lon = p.first;
        double lat = p.second;

        cout << "经度：" << lon << " " << "纬度：" << lat << endl;

        if (lon >= 113 && lon <= 115 && lat >= 29 && lat <= 31)
        {
            cout << "该地区位于武汉附近区域" << endl;
        }
        else
        {
            cout << "该地区不位于武汉附近区域" << endl;
        }
    }

    pair <double,double> startpoint = points[0];
    pair <double,double> endpoint  = points[1];

    auto combinedTuple = tuple_cat(startpoint,endpoint);

    cout << "\n数对连接后的四元素 tuple：" << endl;
    cout << "第一个点经度 = " << get<0>(combinedTuple) << endl;
    cout << "第一个点纬度 = " << get<1>(combinedTuple) << endl;
    cout << "第二个点经度 = " << get<2>(combinedTuple) << endl;
    cout << "第二个点纬度 = " << get<3>(combinedTuple) << endl;


    return 0;
}