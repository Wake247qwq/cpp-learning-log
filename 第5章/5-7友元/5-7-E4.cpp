#include <iostream>
using namespace std;

class Point
{
private:
    double x, y;

public:
    Point(double x_, double y_) : x(x_), y(y_) {}

    // 声明友元，允许它访问 x、y
    friend ostream& operator<<(ostream& out, const Point& p);
};

// 全局函数：cout << p 时会被调用
ostream& operator<<(ostream& out, const Point& p)
{
    out << "(" << p.x << ", " << p.y << ")";
    return out;
}

int main()
{
    Point p(3.0, 4.0);
    cout << p << '\n';      // 输出 (3, 4)
    return 0;
}