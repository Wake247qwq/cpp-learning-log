#include <iostream>
using namespace std;
int main () 
{
    bool is_run = true;
    int num = 0;        //控制变量
    while (is_run) {    //
        cout << "hello" << endl;
        num++;
        if (num > 2 ) {
            is_run = false; //控制因子的更新
        }
    }


    //bool is_love = true;
    int day = 1;        //举例，循环因子
    while (day <= 3 ) {
        //循环体，表达式为真时执行
        cout << "今天是第" << day++ << "天，小美我喜欢你" << endl;
        //day++;        //循环因子产生变化
        //num += 1;
    }

    int total = 0,i = 1;
    while (i <= 100) {
        total += i;
        i++;
    }
    cout << total <<endl;


    return 0;
}