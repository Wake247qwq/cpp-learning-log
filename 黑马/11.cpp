#include <iostream>
using namespace std;
int main()
{
    //float 4byte 6-7位有效位数：整数位，小数点，小数位
    float num1 = 1234567890;        //只提供了前七位的准确输出
    float num2 = 1.234567890;       //只提供了前七位的准确输出
    cout << fixed;      //设置为小数显示
    cout.width(20);     //设置显示最大宽度
    cout << num1 << endl << num2 <<endl;
    cout <<"num2占用字节" << sizeof(num2) <<endl;

    //double 8byte 15-16
    double num3 =1234567890.1234567890;//只提供了前十六位的准确输出
    cout << num3 << endl;
    cout <<"num3变量,占用字节" << sizeof(num3) <<endl;

    long double num4 =1234567890.1234567890;//只提供了前十六位的准确输出
    cout << num4 << endl;
    cout <<"num4变量,占用字节" << sizeof(num4) <<endl;
    return 0;
}