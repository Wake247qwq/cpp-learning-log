#include <iostream>
#include <vector>
#include <utility>
using namespace std;
int main ()
{
    vector<pair<double,double>> stations 
    {
        {114.30, 30.60},
        {114.45, 30.70},
        {113.95, 30.55},
        {114.70, 30.90},
        {114.10, 30.45}
    };
    // 使用 tuple_cat 将两个站点的坐标数对合并为一个四元素 tuple。
    auto combined = tuple_cat(stations[0],stations[1]);
    return 0;
}