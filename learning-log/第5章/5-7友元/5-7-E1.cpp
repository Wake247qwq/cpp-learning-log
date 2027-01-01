#include <iostream>
using namespace std;

class MyClass
{
private:
    int secret = 42;      // 私有成员

public:
    // 声明：printSecret 是本类的友元函数
    friend void printSecret(const MyClass& obj);
    // 友元声明可以写在类的 public、private 或 protected 区，效果完全一样。
};

// printSecret 是全局函数，不是 MyClass 的成员函数
void printSecret(const MyClass& obj)
{
    cout << "私有数据为：" << obj.secret << '\n';   // 直接访问 private 成员
}

int main()
{
    MyClass obj;
    printSecret(obj);
    return 0;
}