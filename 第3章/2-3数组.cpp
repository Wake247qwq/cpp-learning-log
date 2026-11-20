#include <iostream>
#include <array>
#include <vector>

using namespace std;

int main()
{

    // 2-3-1数组的定义
    int arr1[5]{1,2,3,4,5};
    int mat1[2][3]{{1,2,3},{4,5,6}};

    int arr2[]{10,20,30};
    cout << sizeof(arr2) / sizeof(arr2[0]);   //输出3
    cout << arr1[0] << endl;

    int arr3[] = {1,2,3};
    int* p = arr3;  //等价于int* p = &arr[0]

    int arr[]{1,2,3,4,5};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    } // 输出：1 2 3 4
    // C++17 起可用更直观的 std::size()
    // #include <iterator>
    // cout << std::size(arr); //4

    //反向遍历
    for (int i = size - 1; i >= 0; i--)
    {
        cout << arr[i] << " ";
    }
    //隔位遍历
    for (int i = 0; i < size; i += 2)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    for (const auto& p : arr)
    {
        cout << p << " ";
    }

    // 2-5-1静态数组
    array<double,3> arr4 {1.1,1.2,1.3};
    struct Date {int year,month,day;};
    array<Date,2> arr5{{{2021,1,1} , {2021,1,2}}};  //两层大括号
    array<Date,2> arr6{Date{2026,3,4} , Date{2026,3,5}};    //显示构造

    cout << arr4.at(0);
    






    return 0;

}