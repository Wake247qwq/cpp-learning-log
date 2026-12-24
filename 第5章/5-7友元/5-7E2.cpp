#include <iostream>
using namespace std;

class B;   // 前向声明，告诉编译器 B 是一个类

class A
{
private:
    int dataA = 100;

    // A 主动授权：B 是 A 的友元类
    friend class B;
    // 友元声明可以写在类的 public、private 或 protected 区，效果完全一样。
};

class B
{
private:
    int dataB = 200;

public:
    // B 的成员函数可以直接访问 A 的 private 成员
    void showA(const A& a) const
    {
        cout << "B 访问 A 的私有成员: " << a.dataA << '\n';
    }

    int getDataB() const { return dataB; }
};

int main()
{
    A a;
    B b;
    b.showA(a);

    return 0;
}