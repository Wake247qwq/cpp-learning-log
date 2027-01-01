//指针悬挂 ： 指针指向区域已经被回收（delete）
//int *p2 = p1;
//delete p1;
/*1.不要轻易进行指针间的相互赋值
  2.delete回收空间之前，确保此空间100%不被使用*/
#include <iostream>
using namespace std;
int main ()
{
    int * p1 = new int;
    *p1 = 10;

    int * p2 = p1;  //指针之间的相互赋值

    cout << "p1指向的内存区域的值是" << *p1 << endl;
    //delete p1;    //输出随机值 
    cout << "p2指向的内存区域的值是" << *p2 << endl;


    return 0;
}
