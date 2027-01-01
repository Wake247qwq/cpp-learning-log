#include <iostream>
#include <cstring>//c语言的字符串库
using namespace std;
int main()
{
    // ==  !=  <   >   <=  =>
    int a = 3;
    int b = 5;
    bool r1 = a == b;   //0代表false错误
    cout << "3 == 5 " << r1 << endl;

    bool r2 = a != b;   //1代表true正确
    cout << "3 != 5 " << r2 << endl;

    bool r3 = a <= b;   //1代表true正确
    cout << "3 <= 5 " << r3 << endl;

    bool r4 = a >= b;   //0代表false错误
    cout << "3 >= 5 " << r4 << endl;

    //字符串比较
    //C语言风格字符串，直接运用比较字符串，比较的是内存地址，而不是内容
    char s1[] ="hello";
    char *s2 = "hello";
    cout << "s1=s2 " << (s1 == s2) <<endl;
    //strcmp 0相等 -1 s1<s2  1 s1>s2
    cout << "s1 = s2 ? " << strcmp(s1,s2) << endl;

    char s3[] ="a";
    char *s4 = "b";
    cout << "s3和s4比较结果? " << strcmp(s3,s4) <<endl;

    //C++风格字符串，string
    //只要有一个C++风格字符串就可以进行比较
    string s5 = "a";    //c++
    char s6[] = "a";    //c
    cout << "s5 是否等于 s6 " << (s5 == s6) << endl;    //在cout中进行比较运算符时需要加括号

    //内容和地址的比较是不同的w

    return 0;
}