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
    int num = get_random_num(1,100);
        int guess_num;
    do{
        
        cout << "请猜测数字,范围0—100" << endl;
        cin >> guess_num;

        if (guess_num > num) {
            cout << "你猜大了，请重新猜测" << endl;
            
        }else if (guess_num < num){
            cout << "你猜小了，请重新猜测" << endl;
           
        }else {
            cout << "恭喜你猜对了" << endl;
        }
            
    }while (guess_num != num);

   
    return 0;
}