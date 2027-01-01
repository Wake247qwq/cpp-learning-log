#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int count = 3;
    float Height[count]{120.1,122.3,124.5};
    cout << fixed << setprecision(1);
    float* p = Height;
    float* end = Height + count;
    //*p++遍历数组
    while (p != end)
    {
        cout << *p++ << " ";
    }
    cout << endl;


    //*p++
    p = Height;
    float result1 = *p++;// == *(p++)

    cout << "*p++的结果为" << result1 << endl;
    cout << "表达式执行后p指向:" << *p <<endl;
    cout << "数组第一个元素为" << Height[0] << endl;
    // 先取p当前指向的值，再把指针p向后移动一个元素

    cout << endl;

    //(*p)++
    p = Height;
    float result2 = (*p)++;
    cout << "(*p)++的结果为" << result1 << endl;
    cout << "表达式执行后p指向:" << *p <<endl;
    cout << "数组第一个元素为" << Height[0] << endl;
    // *p取得当前值，对该元素执行后置++(120.1 + 1 = 121.1),表达式返回的仍是元素自增前的值
    // p的位置不变，但所对应的元素加1

    cout << endl;

    //*(++p)
    p = Height;
    float result3 = *(++p);
    cout << "*(++p)的结果为" << result3 << endl;
    cout << "表达式执行后p指向:" << *p <<endl;
    cout << "数组第一个元素为" << Height[0] << endl;
    // p先移动到下一个元素，取下一个元素的值，元素本身不修改






    return 0;
}