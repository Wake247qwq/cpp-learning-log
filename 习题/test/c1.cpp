#include <iostream>
#include <string>
#include <iomanip>
#include <array>
#include <iterator>
using namespace std;

struct Coordinate
{
    double lon;
    double lat;
    double altitude;
};

struct AirStation
{
    int id;
    string name;
    Coordinate position;
    double temperature;
    double pm25;
    
   
};

    void printStation(const AirStation & station)
    {
        cout << "id = " << station.id << " " << "name = " << station.name << endl
             << "altitude = " << station.position.altitude << " "
             << "lon = " << station.position.lon << " "
             << "lat = " << station.position.lat << " "
             << "temperature = " << station.temperature << " "
             << "pm25 = " << station.pm25 << endl;
    }

int main()
{
    //输入数据
    AirStation stations[]
    {
        {1, "汉口站", {114.28, 30.62, 32.5}, 27.4, 48.2},
        {2, "武昌站", {114.34, 30.54, 41.0}, 29.1, 35.7},
        {3, "汉阳站", {114.22, 30.55, 28.6}, 28.3, 52.8},
        {4, "青山站", {114.40, 30.63, 35.2}, 26.8, 43.1}
    };

    
    cout << fixed << setprecision(1);
    double Total_temperature = 0.0;
    double Total_pm25 = 0.0;

    //范围for循环遍历数组
    for (const auto& st : stations)
    {
        printStation(st);
        Total_temperature += st.temperature;
        Total_pm25 += st.pm25;
    }
    // 计算平均值并输出
    double ave_t = Total_temperature / size(stations);
    double ave_pm25 = Total_pm25 / size(stations);

    cout << "平均温度为：" << ave_t << endl;
    cout << "平均pm2.5为：" << ave_pm25 << endl;

    // 找出PM2.5数值最高的监测站并输出

    double max_pm25 = stations[0].pm25;
    int index = 0;

    for (size_t i = 0; i < size(stations); i++)
    {
        if (stations[i].pm25 > max_pm25 )
        {
            max_pm25 = stations[i].pm25;
            index = i;
        }
    }

    cout << "PM2.5数值最高的监测站为：" << stations[index].name << " "
         << "其PM2.5为：" << stations[index].pm25 << endl;

    cout << "将最高 PM2.5 所在监测站的高程增加 1 米，并再次输出该站信息" << endl;
    stations[index].position.altitude++;

    printStation(stations[index]);




    return 0;
}



