#include "Rectangle.h"
#include <iostream>
#include <iomanip>
#include <stdexcept>
using namespace std;

int Rectangle::instanceCount = 0;

bool Rectangle::isValid(double w,double h){
    return w > 0 && h > 0;
}

Rectangle::Rectangle() : width(1.0),height(1.0)
{
    instanceCount++;
}

Rectangle::Rectangle(double w,double h) : width(w),height(h)
{
    if (!isValid(w,h))
    {
        throw invalid_argument("宽和高必须大于0");
    }
    instanceCount++;
}

Rectangle::~Rectangle()
{
    instanceCount--;
}

void Rectangle::setWidth(double w)
{
    if (!isValid(w,height))
    {
        throw invalid_argument("非法的宽度：" + to_string(w));
    }
    width = w;
}

void Rectangle::setHeight(double h) {
    if (!isValid(width, h)) {
        throw invalid_argument("非法的高度: " + to_string(h));
    }
    height = h;
}

void Rectangle::display() const
{
    cout << "Rectangle[" << width << "x" << height << "]"
         << fixed << setprecision(2)
         << "Area:" << getArea()
         << ",Perimeter:" << getPerimeter();

    if (width == height)
    {
        cout << "(Square)";
    }
    cout << endl;
}


#include <exception>

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "1.测试默认构造" << endl;
    Rectangle r1;
    r1.display();

    cout << "\n2.测试非法构造(异常捕获)\n";
    try
    {
        Rectangle rErr(-1.0,5.0);
    }
    catch (const exception& e)
    {
        cout << "构造失败: " << e.what() << "\n";
    }

    cout << "\n3.测试合法构造与Setter 回滚\n";
    Rectangle r2(3.0,4.0);
    r2.display();

    try
    {
        r2.setWidth(0);
    }
    catch(const std::exception& e)
    {
        std::cerr << "修改失败:" << e.what() << '\n';
        r2.display();
    }

    cout << "\n4.测试正方形输出与实例统计\n";
    Rectangle r3(2.5,2.5);
    r3.display();

    cout << "\n当前存活的Rectangle对象数量: " << Rectangle::getInstanceCount() << endl;


    return 0;
}

