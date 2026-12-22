#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

class Point
{
    private:
        double x,y;

    public:
        // 1.目标构造函数
        Point(double x, double y) : x(x), y(y)
        {
            cout << "目标构造(" << x << "," << y << ")" << endl;
        }

        //2.默认构造函数：委托给1
        Point() : Point(0.0, 0.0)
        {
            cout << "委托：无参 -> 默认点\n";
        }

        //3.单参显示构造函数：委托给1
        explicit Point(double x) : Point(x,0.0)   //explicit 只限制隐式转换，不限制直接调用
        {
            cout << "委托: 单参\n";
        }

        // 4.拷贝构造函数：用另一个对象初始化新对象
        Point(const Point& other) noexcept : x(other.x),y(other.y)
        {
            cout << "  拷贝构造: (" << x << ", " << y << ")\n";
        }

        // 5.移动构造函数：接管other的资源/值
        Point(Point&& other) noexcept : x(other.x),y(other.y)
        {
        other.x = 0.0;
        other.y = 0.0;
        cout << "  移动构造\n";
        }


        double getX() const {return x;}
        double getY() const {return y;}

         void print(const char* name) const
        {
            cout << name << "=(" << x << ", " << y << ")\n";
        }


};

Point makePoint()
{
    return Point(7.0,8.0);
}

int main()
{
    cout << "[1] 默认构造\n";
    Point p1;
    p1.print("p1");

    cout << "\n[2] 两参构造\n";
    Point p2(3.0, 4.0);
    p2.print("p2");

    cout << "\n[3] 单参构造（explicit）\n";
    Point p3(5.0);
    p3.print("p3");

    cout << "\n[4] 拷贝构造\n";
    Point p4(p2);
    p4.print("p4");
    Point p5 = p2;          // 也是拷贝构造，不是赋值
    p5.print("p5");

    cout << "\n[5] 移动构造\n";
    Point p6(move(p2));
    p6.print("p6");
    p2.print("p2(被移动后)");
   
    cout << "\n[6] 值返回（C++17 保证拷贝消除）\n";
    Point p7 = makePoint();
    p7.print("p7");



    return 0;
}