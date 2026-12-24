// 例子一：在栈上创建对象，以及各种构造函数
#include <iostream>
#include <utility>
using namespace std;

class Point
{
private:
    double x, y;

public:
    // 两参构造：真正初始化成员的目标构造函数
    Point(double x_, double y_) : x(x_), y(y_)
    {
        cout << "两参构造 (" << x << ", " << y << ")\n";
    }

    // 默认构造：委托给两参构造
    Point() : Point(0.0, 0.0)
    {
        cout << "  默认构造（委托完成）\n";
    }

    // 单参构造：委托给两参构造
    explicit Point(double x_) : Point(x_, 0.0)
    {
        cout << "  单参构造（委托完成）\n";
    }

    // 拷贝构造
    Point(const Point& other) : x(other.x), y(other.y)
    {
        cout << "拷贝构造 (" << x << ", " << y << ")\n";
    }

    // 移动构造
    Point(Point&& other) noexcept : x(other.x), y(other.y)
    {
        other.x = other.y = 0.0;
        cout << "移动构造 (" << x << ", " << y << ")\n";
    }

    ~Point()
    {
        cout << "析构 (" << x << ", " << y << ")\n";
    }

    void print(const char* name) const
    {
        cout << name << " = (" << x << ", " << y << ")\n";
    }
};

int main()
{
    cout << "--- 进入 main ---\n";

    Point p1;                     // ① 默认构造
    Point p2(3.0, 4.0);           // ② 两参构造
    Point p3{5.0};                // ③ 单参构造
    Point p4 = Point(7.0, 8.0);   // ④ C++17：直接构造，无拷贝/移动
    Point p5 = p2;                // ⑤ 拷贝构造
    Point p6 = std::move(p2);     // ⑥ 移动构造

    p1.print("p1");
    p2.print("p2");
    p3.print("p3");
    p4.print("p4");
    p5.print("p5");
    p6.print("p6");

    cout << "--- main 结束 ---\n";
    return 0;
}