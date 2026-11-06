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
{
    //1.无限次机会2.提示大了或者小了3.提示总共猜了多少次
    //1.得到随机数
    int num = get_random_num(1,100);
    //2.提示用户猜测数字
    int guess_num;
    cout << "请猜测数字,范围0—100" << endl;
    cin >> guess_num;

    int guess_count = 1;

    //3.判断，若猜测错误则继续猜测
    while (guess_num != num) { //为true表示猜错
        cout << "不好意思，你猜错了" << endl;
        guess_count++;
        //提示用户猜的大小
        if (guess_num > num) {
            cout << "你猜大了，请重新猜测" << endl;
            
        }else {
            cout << "你猜小了，请重新猜测" << endl;
          
        }
            cin >> guess_num;
    }

    cout << "恭喜你猜对了，你一共猜了" << guess_count << "次" << endl;
    return 0;
}