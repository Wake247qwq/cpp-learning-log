#include <iostream>
using namespace std;
int main()
{   //整数的类型最小是int 小数的类型最小是double
    char ch = 65;
    cout << ch << endl;
    
    char ch2 = 'a';
    cout << ch2+1 << endl;

    char ch3 = 'a'+2;
    cout << ch3 << endl;
    
    
    cout << "10的字节数是" << sizeof(10) << endl;
    cout << "99999999999999的字节数是" << sizeof(99999999999999) << endl;
    cout << "3.14的字节数是" << sizeof(3.14) << endl;
    cout << "3.14F的字节数是" << sizeof(3.14F) << endl;


    return 0;
}