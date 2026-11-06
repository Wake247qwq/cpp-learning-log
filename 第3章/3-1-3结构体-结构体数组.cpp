#include <iostream>
#include <string>
using namespace std;

struct CityInfo
{
    int id;             // 城市编号
    string name;        // 城市名称
    double lon;         // 城市经度
    double lat;         // 城市纬度

    void printInfo()
    {
        cout << "id：" << id
             << "，名称：" << name
             << "，经度：" << lon
             << "，纬度：" << lat << endl;
    }
};

int main()
{
// 初始化结构体数组
    CityInfo city[3]
    {
        {101, "武汉", 114.35, 30.58}, // 第1个元素（索引0）
        {102, "北京", 116.47, 39.90}, // 第2个元素（索引1）
        {103, "上海", 121.48, 31.23} // 第3个元素（索引2）
    };
    cout << "1. 访问单个元素的成员（修改第2个城市的经度）" << endl;
    city [1].lon = 116.50; // 北京的经度从116.47改为116.50
    cout << city[1].lon << endl;
    cout << "2. 遍历结构体数组（传统for循环，按索引访问）" << endl;
   
    cout << "城市信息" << endl;
    int size = sizeof(city) / sizeof(city[0]);
    for (int i = 0; i < size; i++)
    {
        cout << "索引" << i << ":" 
             << "ID=" << city[i].id
             << ",名称:" << city[i].name
             << ",经度：" << city[i].lon
             << ",纬度：" << city[i].lat
             << endl;  
    }

    cout << "3.范围for循环遍历" <<endl;
    cout << "城市信息" << endl;

    int index = 0;
    for (const auto& ct : city)
    {
        cout << "索引" << index << ":" 
             << "ID=" << ct.id
             << ",名称:" << ct.name
             << ",经度：" << ct.lon
             << ",纬度：" << ct.lat
             << endl;
             
        index++;
    }
    
return 0;
}