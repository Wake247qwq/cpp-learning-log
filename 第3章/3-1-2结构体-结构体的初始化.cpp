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
    CityInfo city1;
    city1.id = 1;
    city1.name = "北京";
    city1.lon = 116.4;
    city1.lat = 39.9;

    CityInfo city2;
    city2.id = 2;
    city2.name = "上海";
    city2.lon = 121.47;
    city2.lat = 31.23;

    city1.printInfo();
    city2.printInfo();

    cout << endl;

    CityInfo city3 = {101, "武汉", 114.35, 30.58};
    CityInfo city4{105, "重庆", 106.53, 29.53};
    city3.printInfo();
    city4.printInfo();

    cout << endl;

    CityInfo city5 =        //要求初始化顺序和结构体中的成员声明顺序一致。
    {
        .id = 8,    //这里用逗号！！！！！
        .name = "bdf",
        .lon = 24,
        .lat = 2432,
    };      //分号别忘了！！！！！！！！！！

    city5.printInfo();

    return 0;
}