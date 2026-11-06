#include <iostream>
#include <vector>
using namespace std;
int main ()
{
    //直接初始化
    pair<int,string> p1(1,"Apple");

    //统一列表初始化
    pair<int,string> p2{2,"Banana"};
    pair<int,string> p3 = {2,"Banana"};

    //拷贝构造与移动构造初始化
    pair<int,string> p4(1,"Apple");
    pair<int,string> p5(p4); // 拷贝构造
    pair<int,string> p6(std::move(p5)); // 移动构造（p5 不再持有资源）

    //自动推导初始化
    auto p7 = make_pair(1,"Apple");  // 自动推导为 pair<int, const char*>
    /*注：make_pair()的类型推导规则很智能：对于左值，推导为引用类型；
      对于右值，推导为值类型；对于字符串字面量，推导为const char*
    */

    //类模板参数推导
    pair p8(1, "Apple"); 
    // C++17 起有效，推导为 pair<int, const char*>
    pair p9{2, string("Banana")}; 
    // 推导为 pair<int, std::string>

    //分段构造初始化
    /*分段构造（piecewise construction）是一个较高级的特
    性，它允许分别构造数对的两个元素，这在元素类型没
    有合适的构造函数或者需要完美转发时非常有用。*/
    pair<string, vector<int>> p10
    (
    piecewise_construct,
    forward_as_tuple(5, 'A'), // 构造 string(5, 'A')
    forward_as_tuple(3, 100) // 构造 vector(3, 100)
    );

    

    return 0;
}