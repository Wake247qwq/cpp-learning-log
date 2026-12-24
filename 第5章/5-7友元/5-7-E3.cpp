#include <iostream>
using namespace std;

class ClassX;   // 先告诉编译器：后面会有一个 ClassX 类

class ClassY
{
public:
    // 先声明这个成员函数，参数类型是 ClassX 的引用
    // 这里 ClassX 还不完整，但函数声明中允许使用不完整类型的引用
    void printX(const ClassX& x);
};

class ClassX
{
private:
    int value = 100;

public:
    // 只把 ClassY 的 printX 这一个成员函数设成友元
    friend void ClassY::printX(const ClassX& x);
};

// 现在 ClassX 已经完整定义，可以定义 printX 的函数体
void ClassY::printX(const ClassX& x)
{
    cout << "ClassX 的私有 value = " << x.value << '\n';
}

int main()
{
    ClassX x;
    ClassY y;
    y.printX(x);       // ClassY 的成员函数，正常调用
    return 0;
}