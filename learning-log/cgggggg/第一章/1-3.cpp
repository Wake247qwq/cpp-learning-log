#include <iostream>
using namespace std;
int main()
{
	cout << "输出整点时间:";
	for (int hour = 0; hour <= 23; hour++) {
		if (hour < 6) {
			continue;
		}
		if (hour == 12) {
			continue;
		}
		if (hour > 20) {
			break;
		}
		cout << hour << "点";
	}

	return 0;
}