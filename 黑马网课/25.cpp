#include <iostream>
using namespace std;
int main()
{
    int love,weather;
    cout << "小美喜欢我吗" << endl;
    cin >> love;

    if (love){
        cout << "我也喜欢你" << endl;
        cout << "明天天气怎么样" << endl;
        cin >> weather;
        if (weather){
            cout << "明天去踏青怎么样" << endl;
                    }
        else {
            cout << "天气不好我们去看电影吧" << endl;
             } 
             }
    else{
        cout << "好伤心" << endl;

        }

    return 0;
}