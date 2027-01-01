#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{   //输入数据
	double xA = 123.789, yA = 671.245;		
	double S_AB = 100.0;				
	int a_dd = 65, a_mm = 30, a_ss = 20;
    //定义pi的值
	const double PI = 3.141592653589793;
    //转化为弧度制
	double alpha = a_dd + a_mm / 60 + a_ss / 3600;
	double rad = alpha * PI / 180;
    //计算B的坐标
	double xB = xA + S_AB * cos(rad);
	double yB = yA + S_AB * sin(rad);
    //控制有效数字，输出B点坐标
	cout << fixed << setprecision(3);
	cout << "B点坐标: x_B = " << xB << ",  y_B = " << yB << endl;
    //坐标反算
	double dx = xB - xA;				
	double dy = yB - yA;				
	double S_calc = sqrt(dx * dx + dy * dy);	
	//计算方位角
	double az = atan2(dy, dx) * 180.0 / PI;
	//转换为度分秒
	int az_dd = (int)az;
	int az_mm = (int)((az - az_dd) * 60);
	double az_ss = (az - az_dd - az_mm / 60.0) * 3600.0;

	cout << "A到B的距离 S_AB = " << S_calc << " 米" << endl;
	cout << "A到B的方位角 = " << az_dd << "度" << az_mm << "分"
	     << setprecision(2) << az_ss << "秒" << endl;

	return 0;
}