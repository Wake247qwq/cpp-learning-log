#include <iostream>
#include <string>
#include <array>
#include <iomanip>
#include <cmath>

using namespace std;

struct Spatio_TemporalPoint
{
	double time_stamp;
	double x, y, z;
	string tag;
};


int main()
{
	array<Spatio_TemporalPoint, 5> arr = { {
		{1672502400.0,10.0,20.0,5.0,"start"},
		{1672502401.0,10.5,20.3,5.1,"waypoint"},
		{1,2,3,4,"waypoint"},
		{1,2,3,4,"waypoint"},
		{1,2,3,4,"end"}

	}
	};

	cout << "轨迹点数据输出" << endl;
	for (size_t i = 0; i < size(arr); i++)
	{
		cout << "时间戳: " << arr[i].time_stamp << " " << "三维坐标: (" << arr[i].x << "," << arr[i].y << "," << arr[i].z << ") "
			<< "点标签: " << arr[i].tag << endl;

	}

	cout << endl;
	cout << "相邻两点之间的Euclidean距离" << endl;
	for (size_t i = 0; i < size(arr) - 1; i++)
	{
		double dx = arr[i + 1].x - arr[i].x;
		double dy = arr[i + 1].y - arr[i].y;
		double dz = arr[i + 1].z - arr[i].z;

		double distance = sqrt(dx*dx + dy*dy + dz*dz);
		cout << "点" << i+1 << "到点" << i << "的距离为 " << fixed << setprecision(2) << distance << endl;

	}

	arr[2].z = 5.2;
	arr[2].tag = "waypoint(adjusted)";

	cout << "修改后的第三个点的信息" << endl;
	for (size_t i = 0; i < size(arr); i++)
	{
		if (i == 2)
		{
			cout << "时间戳: " << arr[i].time_stamp << " " << "三维坐标: (" << arr[i].x << "," << arr[i].y << "," << arr[i].z << ") "
				<< "点标签: " << arr[i].tag << endl;

		}
	}

	return 0;
}