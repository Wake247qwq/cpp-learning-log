#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

struct Point
{
    double x;
    double y;
};

double polygonArea(const Point p[], int n)
{
    double sum = 0.0;
    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;            
        sum += p[i].x * p[j].y - p[j].x * p[i].y;
    }
    return fabs(sum) / 2.0;
}

double signedArea(const Point p[], int n)
{
    double sum = 0.0;
    for (int i = 0; i < n; ++i) {
        int j = (i + 1) % n;
        sum += p[i].x * p[j].y - p[j].x * p[i].y;
    }
    return sum / 2.0;
}
int main()
{
   
    Point p[10] = {
        { 3.0,  4.0},  
        { 5.0, 11.0},  
        {12.0,  8.0},  
        { 9.0,  5.0},   
        { 5.0,  6.0},  
        { 6.0,  5.0},   
        { 5.0,  9.0},  
        { 8.0, 12.0},  
        {11.0,  5.0},
        { 4.0,  3.0},
    };
    const int n = sizeof(p) / sizeof(p[0]);
    cout << "表 4.9.1 宗地界址点坐标\n";
    cout << left << "序号  " << setw(8) << "x" << setw(8) << "y" << '\n';
    cout << string(22, '-') << '\n';
    for (int i = 0; i < n; ++i) {
        cout << left << setw(6) << i + 1
             << fixed << setprecision(1)
             << setw(8) << p[i].x << setw(8) << p[i].y << '\n';
    }
    double area = polygonArea(p, n);
    double sa = signedArea(p, n);
    cout << "\n顶点个数 n = " << n << '\n';
    cout << fixed << setprecision(4);
    cout << "带符号面积 = " << sa << "  （" << (sa > 0 ? "逆时针" : "顺时针") << "）\n";
    cout << "宗地面积 S = " << area << '\n';
    return 0;
}