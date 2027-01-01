//数组元素的创建
#include <iostream>
using namespace std;
int main ()
{
    int *p = new int[5] {1,3,5,7,9};

    int *p_new = new int[7];
    int offset = 0;

    for (int i = 0; i < 7; i++)
    {
        if (i == 1)
        {
            p_new[i] = 11;
            offset++;
            continue;
        }
        else if (i == 3)
        {
            p_new[i] = 66;
            offset++;
            continue;
            
        }
        p_new[i] = p[i - offset];
    
    }

    delete[] p;
    p = p_new;

    for (int i = 0; i < 7; i++)
    {
        cout << "数组的新元素是" << p_new[i] << endl;
    }

    return 0;
}