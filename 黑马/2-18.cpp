#include <iostream>
using namespace std;
int main ()
{
    cout << "小明有点胖计划减掉10斤体重，计划5天，每天目标两天" << endl;

    //外层循环完成5天的减肥
    int day = 1,sum = 0;
    while (day < 6) {
        cout << "今天是减肥第" << day << "天" << endl;
        

        int sport1 = 1,sport2 = 1;
        while (sport1 <= 3) {
            cout << "开始减肥第" << day << "天的第" << sport1 << "个俯卧撑  ";
            sport1++;
        }
        cout << endl;
        sum += 1;
        cout << "减肥第" << day << "天的俯卧撑做完，体重减轻1斤，累计减少" << sum << "斤" << endl;
        
        while (sport2 < 4) {
                cout << "开始减肥第" << day << "天的第" << sport2 << "个400米冲刺  ";
                sport2++;
        }
        sum += 1;
        cout << endl;
        cout << "减肥第" << day << "天的400米冲刺做完，体重减轻1斤，累计减少" << sum << "斤" << endl;

        day++;
        cout << endl;
    }

    cout << "五天的减肥完成，累计减少" << sum << "斤重" << endl;
    return 0;
}