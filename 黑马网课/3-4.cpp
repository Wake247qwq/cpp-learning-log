#include <iostream>
using namespace std;
int main ()
{
    int arr[] = {1,2,3,4,5};

    int i=0;
    while (i < sizeof(arr) / sizeof(arr[0]))
    {
        cout << "while循环取出的第" << i+1 << "个数：" << arr[i] <<endl;
        i++;
    }

    cout << endl;

    for (int i = 0; i < sizeof(arr) / sizeof(arr[0]); i++)
    {
        cout << "while循环取出的第" << i+1 << "个数：" << arr[i] <<endl;
       
    }
 
    cout << endl;

    for (int element: arr)
    {
        cout << "高级for循环取出的内容" << element << endl;
    }


    return 0;
}