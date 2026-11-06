#include <iostream>
using namespace std;
int main ()
{
    
    //1.直接成员访问
    pair<int,string> p{42,"answer"};
    int num = p.first;
    string str = p.second;
    //修改元素
    p.first = 100;
    p.second = "new answer";

    //使用get访问
    //使用索引访问
    auto p1 = pair(1,"hello");
    int i = get<0>(p);
    string s = get<1>(p);
    get<0>(p) = 100;

    //2.使用类型访问,且该类型在数对中必须唯一
    auto p2 = pair(1,3.14);
    int x = get<int>(p2);
    double y = get<double>(p2);
    cout << p2.first << endl;   // 100
    cout << p2.second << endl;  // 3.14

    //3.结构化绑定
    pair p3{1,"Apple"};
    //创建新变量并绑定
    auto [id,name] = p3;
    cout << id << ":" << name << endl;

    //使用引用避免绑定
    auto& [ref_id,ref_name] = p;  //引用绑定，可直接修改原对象
    ref_id = 100;

    //const引用，只读访问
    const auto& [const_id,const_name] = p;

    //4.使用tie解包
    int id1;
    string name1;

    pair p4{42,"Apple"};
    tie(id1,name1) = p;
    //使用ignore忽略不需要元素
    tie(id1,ignore) = p;    //只获取第一个元素



    return 0;
}