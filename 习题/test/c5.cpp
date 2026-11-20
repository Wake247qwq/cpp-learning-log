#include <iostream>
#include <tuple>
#include <utility>
#include <string>
#include <vector>
#include <iomanip>

using namespace std;

int main ()
{
    // 使用 pair<double, double> 保存一个地铁站的经度和纬度。
    pair<double,double> station1 {114.30,30.60};
    // 使用 vector<pair<double, double>> 保存至少 5 个地铁站坐标。
    
    vector<pair<double,double>> stations 
    {
        {114.30, 30.60},
        {114.45, 30.70},
        {113.95, 30.55},
        {114.70, 30.90},
        {114.10, 30.45}
    };
    // 使用 tuple<string, double, double, int> 保存： 时间 经度 纬度 客流量
    tuple<string,double,double,int> info {"8:30",114.30,30.60,12000};

    cout << fixed << setprecision(2);
    // 使用 .first、`.second` 输出车站坐标。
    cout << "车站经度 " <<  station1.first << " 车站纬度 " << station1.second << endl;

    // 使用 get<0> 到 get<3> 输出客流记录。
    cout << "时间：" << get<0>(info) 
         << " 经度：" << get<1>(info)
         << " 纬度: " << get<2>(info)
         << " 客流量： " << get<3>(info) << endl;

    // 使用结构化绑定遍历全部车站。
    const auto& [lon,lat] = station1;
    cout << "车站经度 " <<  lon << " 车站纬度 " << lat << endl;

    cout << "车站坐标遍历输出" << endl;
    int index = 1;

    for (const auto& [lon,lat] : stations)
    {
        cout << "车站经度 " <<  lon << " 车站纬度 " << lat << endl;
        

        if (lon >= 113.8 && lon <= 114.6 && lat >= 30.4 && lat <= 30.8)
        {
            cout << "车站" << index << "位于矩形区域内" << endl;
        }
        
        index++;
    }

    auto combined = tuple_cat(stations[0],stations[1]);


    cout << "\n两个坐标数对连接后的 tuple：" << endl;
    cout << "第1站经度 = " << get<0>(combined) << endl;
    cout << "第1站纬度 = " << get<1>(combined) << endl;
    cout << "第2站经度 = " << get<2>(combined) << endl;
    cout << "第2站纬度 = " << get<3>(combined) << endl;




    return 0;
}