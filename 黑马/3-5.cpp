#include <iostream>
using namespace std;
int main ()
{
    //字符数组
    "hello";                //方式1
    char s[] = "hello";     //方式2
    char * s = "hello";     //方式3

    char s[] = {'h','e','l','l','o','\0'};      //\0表示空字符，作为结束标记，是元素之一

    cout << s[5] << endl;  //空输出，即转移字符\0
    cout << sizeof(s) << endl;  //长度为6
    
    return 0;
}