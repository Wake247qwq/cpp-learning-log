#include <iostream>
using namespace std;
int main ()
{
    int num = 10;
    int *p = &num;
    
    cout << "指针变量p记录的地址是:" << p << endl;
    p++;
    cout << "p进行了加1操作,记录的地址是：" << p << endl;


    double num2 = 10;
    double *p2 = &num2;
    cout << p2 << endl;
    p2 += 4;
    cout << p2 << endl;

    int v[] = {1,2,3,4,5};
    int *vp = v;        //v变量本身记录的就是地址

    cout << "数组的第一个元素是" << *vp <<endl;
    cout << "数组的第一个元素是" << v[0] <<endl;

    cout << "数组的第二个元素是" << *(vp+1) <<endl;
    cout << "数组的第二个元素是" << v[1] << endl;

    cout << "数组的第三个元素是" << *(vp+2) <<endl;
    cout << "数组的第三个元素是" << v[2] << endl;
    


    return 0;
}