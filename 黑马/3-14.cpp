#include <iostream>
using namespace std;
int main ()
{
    int *p = new int[10]{3,5,1,11,99,66,22,2,8,6};

    int *p_new = new int[8];

    for (int i = 0; i < 10; i++)
    {
        if (i == 0 || i == 5)
        {
            continue;
        }
        
        if ( i > 0 && i < 5)
        {
            p_new[i-1] = p[i];
        }
        else //if (i > 5 && i < 10)
        {
            p_new[i-2] = p[i];
        }

    }
    delete[] p;
    p = p_new;

    for (int i = 0; i < 8; i++)
    {
        cout << "数组的新元素是" << p_new[i] << endl;
    }


    return 0;
}