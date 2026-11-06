#include <iostream>
using namespace std;
int main ()
{
    //通过for循环输出1-20之间的奇数
    /*for (int i = 1; i <= 20; i++)
    {
        if (i % 2 == 0)
        {
            continue;
        }
        cout << i << endl;
    }

    //通过for循环输出1-20的数字
    for (int i = 1; true; i++)
    {
        cout << i << endl;
        if (i==20)
        {
            break;
        }
    }*/

    for (int num = 1; num <= 5;num++)
    {
    int i = 1;
    while (i <= 20)
    {   
        ;
        if (i % 2 == 0)
        {   
            i++;
           break;//只对内层的while循环起作用
        }
        cout << i << endl;
        i++;
    }

    
    }
    
    return 0;
}