#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

class SurvetPoint
{
private:
    string id;
    double x,y;
    static int liveCount;

public:
    SurvetPoint(const string& id, double x, double y)
        : id(id),x(x),y(y) {liveCount++;}
    
    
};

