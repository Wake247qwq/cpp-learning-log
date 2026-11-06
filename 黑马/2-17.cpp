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
    
    bool is_continue = true;
    int count = 1;
    while (is_continue) {
        cout << "今天又是新的一天，开始向小美表白" << endl;
        count++;
        int i = 1;
        while (i <= 3) {
            cout << "送给小美一朵玫瑰花" << endl;
            i++;
        }
        cout << "小美我喜欢你" << endl;

        int num = get_random_num(1,20);
        cout << num << endl;
        if (num == 1) {     //又是这里出问题了=是赋值==是判断
            //成功
            is_continue = false;
        }

        cout << endl;

    }
    cout << "总算表白成功了,一共表白了" << count << "次" << endl;

    return 0;
} 