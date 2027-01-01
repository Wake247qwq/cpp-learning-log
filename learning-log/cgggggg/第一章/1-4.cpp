#include <iostream>
using namespace std;
int main()
{
	int hour;

	do {
		cout << "请输入小时(0-23),输入99退出程序";
		cin >> hour;
		if (hour == 99) {
			break;
		}
		if (hour < 0 || hour > 23) {
			cout << "输入无效，请重新输入" << endl;
			continue;
		}
		switch (hour) {
			case 0: case 1: case 2: case 3: case 4: case 5:
				cout << "当前时段:凌晨" << endl;
				break;
			case 6: case 7: case 8: case 9: case 10: case 11:
				cout << "当前时段:上午" << endl;
				break;
			case 12: case 13: 
				cout << "当前时段:正午" << endl;
				break;
			case 14: case 15: case 16: case 17:case 18:
				cout << "当前时段:下午" << endl;
				break;
			 case 19: case 120: case 21: case 22: case 23:
				cout << "当前时段:夜晚" << endl;
				break;
		}

	} while (hour != 99);

	cout << "程序已退出" << endl;

	return 0;
}