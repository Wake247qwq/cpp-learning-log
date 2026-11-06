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
{   //取随机数字
    int num = get_random_num(1,10);
    
    int g_num;
    cout << num << endl;
    cout << "请猜测数字" << endl;
    cin >> g_num;

    for (bool is_continue = true;is_continue;)
    {
        //对猜测的内容判断
        if (g_num == num)
        {
            //猜对了
            cout << "恭喜你猜对了" << endl;
            is_continue = false;
        }
        else if (g_num < num) 
        {   //猜小了
            cout << "你猜小了，请重新猜测" << endl;
            cin >> g_num;
        }
        else
        {   //猜大了
            cout << "你猜大了，请重新猜测" << endl;
            cin >> g_num;
        }

    }



}