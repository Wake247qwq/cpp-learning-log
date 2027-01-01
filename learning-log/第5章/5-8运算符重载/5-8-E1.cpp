#include <iostream>
using namespace std;

class Complex
{
private:
    double real, imag;

public:
    Complex(double r = 0.0, double i = 0.0) : real(r), imag(i) {}
    Complex(const Complex&) = default;   // 保留默认拷贝构造

    // 算术 +：返回新对象，不修改原对象，所以是 const
    Complex operator+(const Complex& rhs) const
    {
        return Complex(real + rhs.real, imag + rhs.imag);
    }

    // +=：修改自身，返回 *this 引用，支持链式调用
    Complex& operator+=(const Complex& rhs)
    {
        real += rhs.real;
        imag += rhs.imag;
        return *this;
    }

    // 赋值 =：必须是成员函数，且不能加 const
    Complex& operator=(const Complex& other)
    {
        real = other.real;
        imag = other.imag;
        return *this;
    }

    bool operator==(const Complex& rhs) const
    {
        return real == rhs.real && imag == rhs.imag;
    }

    bool operator!=(const Complex& rhs) const
    {
        return !(*this == rhs);
    }

    // 前置 ++c：先自增，返回自身引用
    Complex& operator++()
    {
        ++real;
        ++imag;
        return *this;
    }

    // 后置 c++：int 是占位参数；返回旧值
    Complex operator++(int)
    {
        Complex old = *this;
        ++real;
        ++imag;
        return old;
    }

    // 输出运算符：声明为友元，允许访问 private 的 real、imag
    friend ostream& operator<<(ostream& os, const Complex& c);
};

// 非成员函数：cout << c
ostream& operator<<(ostream& os, const Complex& c)
{
    os << c.real;
    if (c.imag >= 0.0)
        os << " + " << c.imag << "i";
    else
        os << " - " << -c.imag << "i";
    return os;
}

int main()
{
    cout << boolalpha;

    Complex a(1.0, 2.0);
    Complex b(3.0, 4.0);

    Complex c = a + b;
    cout << "a = " << a << '\n';
    cout << "b = " << b << '\n';
    cout << "c = a + b = " << c << '\n';

    c += a;
    cout << "c += a 后 c = " << c << '\n';

    Complex d(0.0, 0.0);
    d = c;
    cout << "d = c 后 d = " << d << ", c = " << c << '\n';

    cout << "a == b ? " << (a == b) << '\n';
    cout << "a != b ? " << (a != b) << '\n';

    Complex e(0.0, 0.0);
    cout << "++e = " << ++e << '\n';
    cout << "e++ 的值 = " << e++ << '\n';
    cout << "e++ 之后 e = " << e << '\n';

    Complex f = a + 2.0;
    cout << "a + 2.0 = " << f << '\n';

    return 0;
}