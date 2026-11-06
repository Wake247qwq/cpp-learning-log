#include <iostream>
using namespace std;
int main ()
{
    //1.比较操作（= !=  <  <=  >  >=
    pair<int, int> p1(1, 2);
    pair<int, int> p2(1, 3);
    pair<int, int> p3(2, 1);
    // 相等比较
    bool eq1 = (p1 == p2); // false，因为第二个元素不同
    bool eq2 = (p1 != p2); // true
    // 小于比较
    bool lt1 = (p1 < p2); // true，第一个元素相等，p1.second < p2.second
    bool lt2 = (p1 < p3); // true，p1.first < p3.first
    // 大于比较
    bool gt1 = (p3 > p1); // true，p3.first > p1.first

    //2.交换操作
    pair<int, string> a(1, "Hello");
    pair<int, string> b(2, "World");
    // 使用成员函数交换
    a.swap(b); // a 现在是 (2, "World")，b 现在是 (1, "Hello")
    // 使用全局函数交换
    swap(a, b); // 交换回来

    //3.赋值操作
    pair<int,string> p11{1,"Apple"};
    pair<int,string> p22;
    //拷贝赋值
    p2 = p1;

    //移动赋值
    pair<int,string> p33;
    p33 = make_pair(3,"banana");

    //列表赋值
    p11 = {4,"Cheery"};

    //类型信息获取
    std::pair<int, double> p;
    // 使用嵌套类型定义
    using FirstType = typename decltype(p)::first_type; // int
    using SecondType = typename decltype(p)::second_type; // double
    // 使用 tuple_element
    #include <tuple>
    std::tuple_element<0, decltype(p)>::type x; // int
    std::tuple_element<1, decltype(p)>::type y; // double
    // 获取大小
    size_t size = std::tuple_size<decltype(p)>::value; // 2
    /*数对（std::pair）是C++标准库中一个看似简单但功能强大的工
    具。它完美地体现了C++的设计哲学：提供通用的、可组合的
    基础组件，让程序员能够用简洁的方式解决常见问题。*/







    return 0;
}