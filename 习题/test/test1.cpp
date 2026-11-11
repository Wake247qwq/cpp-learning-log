#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
//定义结构体数组
struct GeoCoordinate
{
    double lon;
    double lat;
    double altitude;
};

struct SurveyStation
{
    int id;
    string name;
    GeoCoordinate coordiname;
};

int main()
{
//初始化结构体
SurveyStation stations[4]
{
    {1,"武汉站",{114.31,30.52,23.6}},
    {2, "北京站", {116.40, 39.90, 43.5}},
    {3, "上海站", {121.48, 31.23, 9.9}},
    {4, "广州站", {113.26, 23.13, 6.5}}
};

//循环遍历数组,计算平均高程并输出
double Total = 0.0;
for (const auto& st : stations)
{
    cout << "id=" << st.id << "    " << "name=" << st.name << "    " 
         << "lon=" << st.coordiname.lon << " \t" << "lat=" << st.coordiname.lat << " \t"
         << "altitude" << st.coordiname.altitude << endl;
    Total += st.coordiname.altitude;
}

double Average = Total / 4;
cout << fixed << setprecision(2) << "Total=" << Total << endl;
cout << fixed << setprecision(2) << "Average=" << Average << endl;

//找到高程最高的测站并输出
double max = stations[0].coordiname.altitude;
int max_index = 0;
for (int i = 0; i < 4; i++)
{
    if (stations[i].coordiname.altitude > max)
    {
        max = stations[i].coordiname.altitude;
        max_index = i;
    }
}
cout << "max_altitude=" << max << "  name:" << stations[max_index].name;


    return 0;
}


