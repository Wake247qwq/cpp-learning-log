#include <iostream>
using namespace std;
int main ()
{
    int num = 10;
    int * p = &num;    //将num变量的地址赋予了p指针变量 

    cout << p;
    cout << "\n";
    cout << *p;
    cout << endl;
    cout << &num << endl;

    //直接展示对内存的操作
    *p = 20;
    cout << "*p修改后的结果" << *p << endl;
    cout << "*p修改后&num的结果" << num <<endl;

    return 0;
}
