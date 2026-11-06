#include <iostream>
#include <string> // 需包含string头文件（结构体含string成员）
//经纬度坐标结构体
struct LonLat
{
double lon;// 经度（double类型，单位度数）
double lat; // 纬度（double类型，单位度数）
};
// 定义城市信息结构体CityInfo
struct CityInfo
{// 成员变量（不同类型的数据）
int id; // 城市id（int类型）
std::string name; // 城市名（string类型）
LonLat position; //城市经纬度
// 成员函数（可选，用于打印城市信息）
void printInfo() 
{
std::cout << "id：" << id 
            << "，名称：" << name 
            << "，经度：" << position.lon 
            <<"，纬度："<< position.lat 
            << std::endl;

}         
}; 

int main()
{
    //1) C风格带=初始化（可省略内层大括号，按顺序赋值，可读性略差）
    CityInfo wuhan = {101, "武汉", 114.35, 30.58};
    //CityInfo wuhan = {101, "武汉", {114.35, 30.58}};
    //2) C++11+ 统一初始化（推荐，层级清晰）
    CityInfo chongqing
    { 105, //id
    "重庆", //城市名称
    {// 内层{}：初始化LonLat成员
    106.53, //经度
    29.53 //纬度 
    }
    };

    wuhan.printInfo();
    chongqing.printInfo();

    return 0;
}