#include <iostream>
#include <array>
#include <vector>
using namespace std;
int main ()
{
    /*
    char str[] = "Hello";
    char* p =str;
    while(*p != '\0')
    {
        cout << *p++ << " ";
    }
    cout << endl;
    int* p1 = new int(10);
    delete p1;

    array<int,5> arr{1,2,3,4,5};
    int* p2 = arr.data();
    int* end = arr.data() + arr.size();

    while (p2 != end)
    {
        cout << *p2 << " ";
        p2++;
    }
    cout << endl;

    int arrr[] = {10,20,30,40,50};
    int* p3 = arrr;
    int* endd = arrr + 5;

    while (p3 != endd)
    {
        cout << *p3++ << " ";
    }
    */

    // 堆内存
    int* p = new int(42);
    cout << *p << endl;

    delete p;
    p = nullptr;

    // 动态分配数组
    int* arr = new int[5];
    delete[] arr;
    arr = nullptr;

    // new       → delete
    // new[]     → delete[]

    // 动态数组初始化
    int* array = new int[5]{10,20,30,40,50};
    for (int i = 0; i < 5; i++)
    {
        cout << array[i] << " ";
    }

    cout << endl;

    delete[] array;
    array = nullptr;

    vector<int> values{1,2,3,4,5};

    for (const auto& value : values)
    {
        cout << value << " ";
    }

    return 0;
}