#include <iostream>
#include <iomanip>

using namespace std;

class A
{
private:
    int x = 0;

public:
    int get() const {return x;}
    int set(int v);

};

int A::set(int v) {x = v;return x;}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    A a;
    cout << "初始x = " << a.get() << endl;

    int r = a.set(24);
    cout << "set返回 = " << r << endl;
    cout << "现在x = " << a.get() << endl;

    const A ca;
    cout << "const 对象 x = " << ca.get() << endl;
    // ca.set(1);       //取消注释会编译报错

    return 0;
}
