// 函数详解演示：参数传递、返回值、默认参数、重载、作用域、递归、函数对象
#include <functional>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

// 一个"会说话"的类型，用来观察对象被拷贝了几次
struct Coord
{
    string name;
    double lon, lat;

    Coord(string n, double lo, double la) : name(std::move(n)), lon(lo), lat(la)
    {
        cout << "    [构造] " << name << endl;
    }
    Coord(const Coord &o) : name(o.name), lon(o.lon), lat(o.lat)
    {
        cout << "    [拷贝构造] " << name << endl;
    }
    ~Coord() { cout << "    [析构] " << name << endl; }
};

// ---------- 1. 三种参数传递 ----------
void passByValue(Coord c) { cout << "    函数内看到 " << c.name << endl; }
void passByRef(Coord &c) { cout << "    函数内看到 " << c.name << endl; }
void passByConstRef(const Coord &c) { cout << "    函数内看到 " << c.name << endl; }

// ---------- 2. 返回引用 ----------
Coord &at(vector<Coord> &v, size_t i) { return v[i]; }

// ---------- 3. 默认参数 ----------
double circleArea(double r, double pi = 3.14159265358979)
{
    return pi * r * r;
}

// ---------- 4. 重载 ----------
void show(int x) { cout << "    show(int)    = " << x << endl; }
void show(double x) { cout << "    show(double) = " << x << endl; }
void show(const string &s) { cout << "    show(string) = " << s << endl; }

// ---------- 5. 局部 static ----------
int callCount()
{
    static int n = 0;
    return ++n;
}

// ---------- 6. 数组参数退化 ----------
void printArray(int a[], int n)
{
    cout << "    函数内 sizeof(a) = " << sizeof(a) << " 字节（指针大小）" << endl;
    for (int i = 0; i < n; ++i) cout << a[i] << ' ';
    cout << endl;
}

// ---------- 7. 递归 ----------
long long factorial(int n) { return n <= 1 ? 1LL : n * factorial(n - 1); }

// 普通函数，供函数指针使用
double square(double x) { return x * x; }

int main()
{
    cout << "[1] 值传递：实参被完整拷贝一份" << endl;
    Coord bj("北京天安门", 116.39748, 39.90882);
    cout << "  调用 passByValue 前" << endl;
    passByValue(bj);
    cout << "  调用 passByValue 后" << endl;

    cout << "[2] 引用传递：不拷贝，函数内改的就是本体" << endl;
    passByRef(bj);
    cout << "[3] const 引用：不拷贝，也禁止修改" << endl;
    passByConstRef(bj);

    cout << "[4] 返回引用：函数调用可以当左值" << endl;
    vector<Coord> list;
    list.emplace_back("上海外滩", 121.4737, 31.2304);
    list.emplace_back("广州塔", 113.2644, 23.1291);
    at(list, 1) = Coord("广州塔(改名)", 113.2644, 23.1291);
    cout << "  list[1].name = " << list[1].name << endl;

    cout << "[5] 默认参数" << endl;
    cout << "  circleArea(1.0)      = " << circleArea(1.0) << endl;
    cout << "  circleArea(1.0, 3.0) = " << circleArea(1.0, 3.0) << endl;

    cout << "[6] 重载决议：编译器按实参类型挑版本" << endl;
    show(42);
    show(3.14);
    show("天安门");
    show('A');

    cout << "[7] 局部 static：只初始化一次" << endl;
    cout << "  " << callCount() << ' ' << callCount() << ' ' << callCount() << endl;

    cout << "[8] 数组传参退化成指针" << endl;
    int arr[5] = {1, 2, 3, 4, 5};
    cout << "  main 里 sizeof(arr) = " << sizeof(arr) << " 字节" << endl;
    printArray(arr, 5);

    cout << "[9] 递归：10! = " << factorial(10) << endl;

    cout << "[10] 函数指针 / std::function / lambda" << endl;
    double (*fp)(double) = square;
    cout << "  函数指针: " << fp(7) << endl;
    function<double(double)> f = [](double x) { return x * x * x; };
    cout << "  std::function + lambda: " << f(3) << endl;

    return 0;
}
