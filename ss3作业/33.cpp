#include <iostream>
#include <memory>
using namespace std;
struct GNSSBase
{
	double lon;
	double lat;
	double h;
};

int main()
{
	unique_ptr <GNSSBase> gnssPtr = make_unique<GNSSBase>();

	gnssPtr->lon = 116.40;
	gnssPtr->lat = 39.90;
	gnssPtr->h = 45.2;

	cout << "GNSS基准站坐标高程" << endl;
	cout << "lon = " << gnssPtr->lon << endl;
	cout << "lat = " << gnssPtr->lat << endl;
	cout << "h = " << gnssPtr->h << endl;


	return 0;
}