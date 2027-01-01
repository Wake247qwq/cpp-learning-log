// 例子二：动态对象、全局对象和静态局部对象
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

Point g(1.0, 2.0);   // 全局对象：在 main 之前就构造

int main()
{
    cout << "--- 进入 main ---\n";

    Point a(3.0, 4.0);                 // 自动对象：离开作用域销毁

    Point* p = new Point(5.0, 6.0);    // 动态对象：用 new 创建
    p->print("*p");
    delete p;                          // 用 delete 手动销毁

    {
        static Point s(7.0, 8.0);      // 静态局部对象：第一次执行到此处构造
        s.print("s");
    }

    cout << "--- main 结束 ---\n";
    return 0;
}