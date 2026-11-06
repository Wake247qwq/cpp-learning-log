#include <iostream>
using namespace std;
int main ()
{
    int v[5];

    v[0] = 11;
    v[1] = 22;
    v[2] = 33;
    v[3] = 44;
    v[4] = 55;

    cout << "数组的第一个元素是" << v[0] << endl;
    cout << "数组的第一个元素是" << v[1] << endl;
    cout << "数组的第一个元素是" << v[2] << endl;
    cout << "数组的第一个元素是" << v[3] << endl;
    cout << "数组的第一个元素是" << v[4] << endl;


    int v2[11,22,33,44,55,66];

    cout << "数组的第一个元素是" << v[0] << endl;
    cout << "数组的第一个元素是" << v[1] << endl;
    cout << "数组的第一个元素是" << v[2] << endl;
    cout << "数组的第一个元素是" << v[3] << endl;
    cout << "数组的第一个元素是" << v[4] << endl;

    return 0;
}