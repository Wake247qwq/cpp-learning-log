#include <iostream>
using namespace std;
int main ()
{
    int *p = new int;    //4byte
    *p = 10;
    cout << "new申请的四字节空间内存放的是" << *p <<endl;

    delete p;   //only "new"

    int *q = new int[5];
    int n = 10;
    for (int i = 0; i < 5; i++)
    {
        
        p[i] = n;
        n += 10;
    }

    for (int i = 0; i < 5; i++)
    {
        cout << p[i] <<endl;
    }
    delete[] q;         //[]表示的是删除的是数组空间

    return 0;
}