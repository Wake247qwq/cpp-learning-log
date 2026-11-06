#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

int main()
{
    double H_A, i, v, S, degree;
    double PI = 3.14159265359;

    cout << "请依次输入H_A,i,v,S,degree(ddd.mmss)的值：" << endl;
    cin >> H_A >> i >> v >> S >> degree;

    long long packed = llround(degree * 10000.0);
    int sign = (packed < 0) ? -1 : 1;
    long long value = (packed < 0) ? -packed : packed;

    int degrees = static_cast<int>(value / 10000);
    int minute = static_cast<int>((value / 100) % 100);
    int second = static_cast<int>(value % 100);

    
    double decimalDegree =
        sign * (degrees + minute / 60.0 + second / 3600.0);
    double theta = decimalDegree * PI / 180.0;

    double H_AB = S * sin(theta) + i - v;
    double H_B = H_A + H_AB;

    cout << fixed << setprecision(4);
    cout << "高差 H_AB = " << setw(10) << H_AB << " m" << endl;
    cout << "点B高程 H_B = " << setw(10) << H_B << " m" << endl;

    return 0;
}