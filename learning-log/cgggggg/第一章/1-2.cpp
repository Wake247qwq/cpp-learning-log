#include <iostream>
using namespace std;
int main()
{
	double log, lat;
	cout << "请输入经度和纬度，之间用空格分隔" << endl;
	cin >> log >> lat;
	string region = "地区";

	if (log < 100.0) {
		region += "西部";
	}
	else if (log <= 120.0) {
		region += "中部";
	}
	else {
		region += "东部";
	}

	if (lat < 30.0) {
		region += "南部";
	}
	else if (lat <= 40.0) {
		region += "中部";
	}
	else {
		region += "北部";
	}

	cout << "该地区属于地理分区：中国" << region << endl;
	return 0;
}
