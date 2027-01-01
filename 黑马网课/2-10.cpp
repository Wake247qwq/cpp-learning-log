# include <iostream>
using namespace std;
int main()
{ 
    //！
    int num = 1;
    if ( !num ) {
        cout << "if被执行" << endl;
    }else {
        cout << "else被执行" << endl;
    }

    //&&
    int age,height;
    cout << "enter your age" << endl;
    cin >> age;
    cout << "enter your heighht(cm)" << endl;
    cin >> height;
    //同时满足年龄小于12，且身高小于120厘米才可以免费
    if (age <= 12 && height <= 120) {
        cout << "你可以免费游玩" << endl;
    }else {
        cout << "不好意 思，你不可以免票" << endl;
    }

    //||
    //int age,height;
    cout << "enter your age" << endl;
    cin >> age;
    cout << "enter your heighht(cm)" << endl;
    cin >> height;
    //同时满足年龄小于12，且身高小于120厘米才可以免费
    if (age <= 12 || height <= 120) {
        cout << "你可以免费游玩" << endl;
    }else {
        cout << "不好意思，你不可以免票" << endl;
    }
    return 0;
}
