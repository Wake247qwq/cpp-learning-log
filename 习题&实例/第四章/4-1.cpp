#include <iostream>
#include <iomanip>
#include <utility>
#include <string>
#include <cmath>

using namespace std;
struct Point 
{
    double x;
    double y;
};

const double PI = 3.141592653589793238462643383;

// 角度转换弧度制
double toRadian(double deg,double min,double sec)
{
    return (deg + min / 60 + sec / 3600) * PI / 180.0;
}

//基础版
void coordianteTransformation(double dX,double dY,double theta,
                              double x1,double y1,double& x2,double& y2)
{
    x2 = (x1 - dX) * cos(theta) + (y1 - dY) * sin(theta);
    y2 = (y1 - dY) * cos(theta) + (x1 - dX) * sin(theta);
}

// 结构体参数版
void coordianteTransformation(double dX,double dY,double theta,
                              const Point& p1, Point& p2)
{
    coordianteTransformation(dX,dY,theta,p1.x,p1.y,p2.x,p2.y);
}

// 结构体返回值版
Point coordianteTransformation(double dX, double dY, double theta,
                               const Point& p1)
{
    Point p2;
    coordianteTransformation(dX,dY,theta,p1,p2);
    return p2;
}

// 数对版
pair<double,double> coordianteTransformation(double dX,double dY,double theta,
                                             const pair<double,double>& p1)
{
    double x2,y2;
    coordianteTransformation(dX,dY,theta,p1.first,p1.second,x2,y2);
    return {x2,y2};
}

void printCoord(const string& tag, double x, double y) 
{
    cout << left << setw(10) << tag
         << right << fixed << setprecision(3)
         << setw(10) << x << setw(10) << y << '\n';
}
int main()
{
    
    const double dX = -80.350, dY = 50.285;
    const double theta = toRadian(0, 18, 30);   
    const double x1 = 155.765, y1 = 310.500;


    cout << fixed << setprecision(8)
         << "theta = " << theta << " rad" << endl;
    cout << fixed << setprecision(3);

    cout << left << setw(10) << "坐标系"
         << right << setw(10) << "X" << setw(10) << "Y" << '\n';
    cout << string(30, '-') << '\n';

    //基础版
    double x2 = 0, y2 = 0;
    coordianteTransformation(dX, dY, theta, x1, y1, x2, y2);
    printCoord("XOY", x1, y1);
    printCoord("X'O'Y'", x2, y2); 

    //结构体参数版
    Point p1{x1, y1}, p2;
    coordianteTransformation(dX, dY, theta, p1, p2);
    cout << "\n[2] 结构体参数版   -> (" << p2.x << ", " << p2.y << ")\n";

    //结构体返回值版
    Point p3 = coordianteTransformation(dX, dY, theta, p1);
    cout << "[3] 结构体返回值版 -> (" << p3.x << ", " << p3.y << ")\n";

    //数对版
    pair<double, double> q1{x1, y1};
    auto q2 = coordianteTransformation(dX, dY, theta, q1);
    cout << "[4] 数对版         -> (" << q2.first << ", " << q2.second << ")\n";

    return 0;
}







