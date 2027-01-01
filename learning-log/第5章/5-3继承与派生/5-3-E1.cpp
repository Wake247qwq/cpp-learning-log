#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

class zhu
{
    public:
        void eat();
        void sleep();
};

class qun_u : public zhu
{
    public:
        void study();
};

class Base
{
public:
    Base()  { cout << "1. Base 构造\n"; }
    ~Base() { cout << "4. Base 析构\n"; }
};

class Derived : public Base
{
public:
    Derived()  { cout << "2. Derived 构造\n"; }
    ~Derived() { cout << "3. Derived 析构\n"; }
};

int main()
{
    Derived d;
    return 0;
}

// 构造：先基类，后派生类。
// 析构：先派生类，后基类。


