#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double date;
    cout << "请输入角度数据(DDD,MMSSSSSS):";
    cin >> date;
        int deg = (int)floor(date);
        double min = (date - deg) * 100;
        int min_int = (int)floor(min);
        double sec = (min - min_int) * 100;
        sec =floor(sec * 100 + 0.5) / 100;

        cout << "角度数据转换为度分秒形式: " << deg << "°" << min_int << "'" << sec << "\"" << endl;

    return 0;
}