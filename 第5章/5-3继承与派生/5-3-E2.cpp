#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

class Shape
{
    
    protected:
        string color;

    public:
        static constexpr double PI = 3.1415926; 
        explicit Shape(const string& c) : color(c) {}
        virtual ~Shape() = default;

        virtual double getArea() const = 0;
        virtual void draw() const = 0;

        void setColor(const string& c) { color = c; }
        const string& getColor() const { return color; }
};

class Circle : public Shape
{
private:
    double radius;

public:
    Circle(double r ,const string& c) : Shape(c), radius(r) {}

    double getArea() const override
    {
        return PI * radius * radius;
    }

    void draw() const override
    {
        cout << "绘制" << color << "圆形，半径 " << radius << "\n";
    }
};

class Rectangle : public Shape
{
private:
    double width,height;

public:
    Rectangle(double w, double h, const string& c) : width(w),height(h),Shape(c) {}
    double getArea() const override
    {
        return width * height;
    }

    void draw() const override
    {
        cout << "绘制" << color << "矩形，" << width << " x " << height << '\n';
    }

};

// 用基类引用接收不同类派生对象
void show(Shape& s)
{
    s.draw();
    cout << "面积= " << s.getArea() << "\n";
}

int main()
{
    Circle c(2.0,"红色");
    Rectangle r(3.0,4.0,"蓝色");
    show(c);
    show(r);

    Shape* p = new Circle(1.0,"绿色");
    p->draw();
    show(*p);
    delete p;

    return 0;
}