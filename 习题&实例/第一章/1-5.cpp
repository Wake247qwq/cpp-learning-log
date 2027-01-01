#include <iostream>
#include<cmath>
using namespace std;

int main()
{
	const double pi = 3.14159265358979323846;
	double degree = 0;
	double minute = 18;
	double second = 30;
	double decimal_degree = degree + (minute / 60.0) + (second / 3600.0);
		double raidian = decimal_degree * pi / 180.0;
	double x = 155.765;
	double y = 310.500;
	double dX = -80.350;
	double dY = 50.285;
	double xp = (x - dX) * cos(raidian) + (y - dY) * sin(raidian);
	double yp = (y - dY) * cos(raidian) + (x - dX) * sin(raidian);
	cout << "xp=" << xp << endl;
	cout << "yp=" << yp << endl;

	return 0;
}