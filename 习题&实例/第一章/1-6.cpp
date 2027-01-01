#include <iostream>
using namespace std;
int main()
{
	double f = 2e-2, miu = 4.5e-6, H = 100;
		double GSD = (H * miu / f)*100;

	cout << "飞行高度为100.00m时," << "GSD=" << GSD<< "cm" << endl;
	
	double GSD1 = 3e-2;
	double H1 = GSD1*f/miu;
	cout << "GSD为3.00cm时," << "飞行高度H1=" << H1 << "m" << endl;

	return 0;
}