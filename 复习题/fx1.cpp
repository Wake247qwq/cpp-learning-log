#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
//给定PI的值
static double PI = 3.14159265;

int main()
{
    //输入坐标值
	double x = 155.765, y = 310.500;
	double dx = -80.350, dy = 50.285;
	double deg = 0.0, min = 18, sec = 30;
    //角度转弧度
	double rad = PI * (deg + min / 60 + sec / 3600) / 180;
    //计算P在坐标系X'OY'中的坐标
	double x_ = (x - dx)*cos(rad) + (y - dy)*sin(rad);
	double y_ = (y - dy)*cos(rad) + (x - dx)*sin(rad);
    //输出坐标
	cout << fixed << setprecision(3);
	cout << "点在XOY坐标系下的坐标(" << setw(10) <<  x << ", " << setw(10)  << y << ")" << endl;
	cout << "点在X_OY_坐标系下的坐标(" << setw(10) <<  x_ << ", " << setw(10)  << y_ << ")" << endl;

}