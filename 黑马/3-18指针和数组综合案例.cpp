#include <iostream> 
using namespace std;
int main()
{
    int * pArr = new int[10]{2,6,8,3,9,4,1,7,10,5};
    int min;
    int min_index;
    for (int i = 0; i < 9; i++)
    {
        for (int j = i; j < 10;j++)
        {
            if (j == i)
            {
                min = pArr[j];
                min_index = j;
            }
            if (pArr[j] < min)
            {
                min = pArr[j];
                min_index = j;
            }
        }
        
        int tmp = pArr[i];
        pArr[i] = pArr[min_index];
        pArr[min_index] = tmp;
    }
    for (int i = 0; i< 10; i++)
    {
        cout << pArr[i] << " ";
    
    }

    return 0;
}
