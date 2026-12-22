// 例子三：临时对象、按值传参、引用绑定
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
void takeByValue(Point p)       // 按值传参：创建形参对象 p
{
    cout << "进入 takeByValue\n";
    p.print("形参 p");
}                               // 函数结束，形参 p 析构

int main()
{
    Point a(1.0, 2.0);

    takeByValue(a);             // 用 a 拷贝构造形参 p
    cout << "回到 main\n";

    Point(9.0, 10.0);           // 临时对象：整条语句结束立即析构
    cout << "临时对象语句之后\n";

    const Point& r = Point(11.0, 12.0);  // 临时对象生命周期被延长
    r.print("r 引用的临时对象");

    cout << "main 即将结束\n";
    return 0;
}