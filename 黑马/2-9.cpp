#include <iostream>
using namespace std;
#include "random"
int get_random_num(int min,int max)
{
   random_device rd;
   mt19937 gen(rd());

   uniform_int_distribution<> dis(min,max);

   //
   int random_number = dis(gen);
    return random_number;
   
}

int main()
{   //产生1-10随机数
    int num = get_random_num(1,10);
    //扑克牌花色
    string color = get_random_num(0,1) ? "红色" : "黑色";
    //
    string suit;
    if (color == "红色"){
        suit = get_random_num(0,1) ? "红桃" : "方块";
    }else {
        suit = get_random_num(0,1) ? "黑桃" : "梅花";
    }
    cout << num << color << suit <<endl;

    //先数字再颜色最后花型

    int guess_num;
    cout << "请输入猜测的扑克牌数字：" << endl;
    cin >> guess_num;

    if (guess_num == num){
        cout << "数字正确，再猜颜色" << endl;
        int guess_color;
        cout << "请输入猜测的颜色:1红色/0黑色" << endl;
        cin >> guess_color;
        if ((guess_color ? "红色" : "黑色") == color){
            cout << "颜色猜对了，继续猜花型" << endl;
            int guess_suit; 

            if (color == "红色"){
                //猜测是红桃还是方块
                cout << "请猜是红桃1还是方块0" << endl;
                cin >> guess_suit;
                if ((guess_suit ? "红桃" : "方块") == suit ) {
                    cout << "恭喜你，全部猜对了,游戏的花型是" << suit << endl;
                }else{
                    cout << "可惜了，花型猜错了" << endl;
                }
            }else {
                cout << "请猜是黑桃1还是梅花0" << endl;
                cin >> guess_suit;
                if ((guess_suit ? "黑桃" : "梅花") == suit ) {
                    cout << "恭喜你，全部猜对了,游戏的花型是" << suit << endl;
                } else{
                    cout << "可惜了，花型猜错了，正确花型是" << suit << endl;
                }
            }
        }else {
            cout << "颜色猜错了" << endl;
        }
    }else {
        cout << "数字猜错了" << endl;
    }

    return 0;

}