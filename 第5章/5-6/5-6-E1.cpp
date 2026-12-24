#include <iostream>
#include <string>
using namespace std;

template <typename T>

class Box
{
private:
    T value;

public:
    Box(const T& v) : value(v) {}

    void set(const T& v) { value = v; }

    const T& get() const { return value; }

    void show() const
    {
        cout << "value = " << value << '\n';
    }
};

int main()
{
    Box<int> a(10);
    Box<double> b(3.14);
    Box<string> c("模板");

    a.show();
    b.show();
    c.show();
    a.set(20);
    cout << a.get() + 1 << '\n';

    return 0;
}
