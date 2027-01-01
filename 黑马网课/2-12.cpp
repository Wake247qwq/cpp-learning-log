#include <iostream>
using namespace std;
int main ()
{
    enum color {    //枚举类型
        red = 0,    //默认为0
        yellow = 1,
        blue = 2,
        pink = 3 
    
    };
    int num;
    cout << "小朋友你们喜欢什么颜色啊?0红色1黄色2蓝色3粉色" << endl;
    cin >> num;

    switch (num) {
        case red:
        cout << "小朋友喜欢红色" << endl;
        break;
        case yellow:
        cout << "小朋友喜欢黄色" << endl;
        break;
        case blue:
        cout << "小朋友喜欢蓝色" << endl;
        break;
        case pink:
        cout << "小朋友喜欢粉色" << endl;
        break;
        default:
        cout << "丫的你到底喜欢啥颜色" << endl;
        break;
    
    }



    return 0;
}