#pragma once;
#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

class GeographicCoordiante
{
private:
    string name;
    double longitude;
    double latitude;

public:
    GeographicCoordiante(string name,double longitude,double latitude):
    name(name),longitude(longitude),latitude(latitude)
    {
        
    }

    GeographicCoordiante():name("武汉"),longitude(0),latitude(0)
    {
        
    }

    GeographicCoordiante(const GeographicCoordiante &source):
    name(source.name),longitude(source.longitude),latitude(source.latitude)
    {
        cout << "拷贝构造函数调用:";
        display();
    }

    void display()
    {
        cout << "地名: " << name << " 经度: " << longitude << " 纬度: " << latitude << endl;
    
    }


};
