#include <iostream>
using namespace std;
int main ()
{
    int *p = new int[5]{1,2,3,4,5};

    int *p_new = new int[4];

    for (int i = 0; i < 5; i++)
    {
        if (i == 2)
        {
            continue;
        }   
        
        if (i > 2)
        {
            p_new[i-1] = p[i];
        }else
        {
            p_new[i] = p[i];
        }
    }
    delete[] p;
    p = p_new;

    for (int i = 0; i < 4; i++)
    {
        cout << "新数组的元素是" << p_new[i] << endl;
    }
    
    return 0;
}