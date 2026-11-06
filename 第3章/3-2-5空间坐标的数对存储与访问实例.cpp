/*实例 3.2.1：经纬度时空坐标的数对存储访问*/
#include <iostream>
#include <vector>
#include <utility>
using namespace std;
int main() 
{
// 直接定义若干已知时空点（经度，纬度）
    vector<pair<double, double>> points = 
    {
    {114.31, 30.52}, // 武汉
    {116.40, 39.90}, // 北京
    {113.53, 29.58}, // 荆州
    {121.48, 31.23} // 上海
    };
    cout << "时空点位信息：" << endl;
    for (auto& p : points) 
    {
    // 遍历输出并判断是否在武汉附近
        double lon = p.first;
        double lat = p.second;
        cout << "经度:" << lon << " 纬度:" << lat;
        if (lon >= 113 && lon <= 115 && lat >= 29 && lat <= 31) 
        {
            cout << " → 位于武汉区域" << endl;
        } 
        else 
        {
        cout << " → 不在武汉区域" << endl;
        }
    }
    return 0;
}