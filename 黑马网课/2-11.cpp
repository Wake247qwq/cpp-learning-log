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
    int num = get_random_num(1,8);
    cout << num <<endl;

    switch (num) {
        case 1:
            cout << "今天是星期一" << endl;
            break;//当匹配成功是系统已获得执行代码的权力，若无break后面的代码会全部执行，不论后面的数值是否匹配
        case 2:
            cout << "今天是星期二" << endl;
            break;
        case 3:
            cout << "今天是星期三" << endl;
            break;
        case 4:
            cout << "今天是星期四" << endl;
            break;
        case 5:
            cout << "今天是星期五" << endl;
            break;
        case 6:
            cout << "今天是星期六" << endl;
            break;
        case 7:
            cout << "今天是星期日" << endl;
            break;
        default:
            cout << "今天是星期八，耍起" << endl;
            break;
    }


    return 0;
}