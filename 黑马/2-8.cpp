#include <iostream>

using namespace std;
int main()
{
    int num = 5;
    int guess_num;

    cout << "请输入第一次猜想的数字" << endl;
    cin >> guess_num;
    if (guess_num == num){
        cout << "第一次就猜对了，厉害啊" << endl;
    }else {
        cout << "猜错了，再来一次" << endl;
        cin >> guess_num;
        if (guess_num == num){
            cout << "第二次猜对了" << endl;
        }else {
            cout << "还没猜出来吗，废废,最后一次" << endl;
            cin >> guess_num;
            if (guess_num == num){
                cout << "终于猜对了吗，有点意思" << endl;
            }else {
                cout << "拉完了,还没猜出来,答案是5" << endl;
            }
        }
    }



    return 0;
}