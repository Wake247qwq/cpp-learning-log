#include <iostream>
using namespace std;
int main()
{
    char s1[] = "itheima";//字符数组形式
    char *s2 = "itcast";//指针形式

    string s3 = "c++ is the best programming language";//c++ string类形式

    //s1 = "666"; // 错误，字符数组名是常量，不能被赋值
    cout << s1 << endl << s2 << endl << s3 << endl;

    return 0;
}