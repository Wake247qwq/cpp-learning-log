#pragma once
#include <string>

class Rectangle
{
private:
    double width;
    double height;

    static int instanceCount;

public:
    // 构造与析构
    Rectangle();
    Rectangle(double w, double h);
    ~Rectangle();

    // 静态函数
    static bool isValid(double w ,double h);
    static int getInstanceCount() {return instanceCount;}

    // Getter(const)
    double getWidth() const {return width;}
    double getHeight() const {return height;}
    double getArea() const {return width * height;}
    double getPerimeter() const {return 2 * (width + height);}

    // Setter
    void setWidth(double w);
    void setHeight(double h);

    // 打印
    void display() const;

};