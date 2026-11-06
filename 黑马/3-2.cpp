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
    //1.获得随机数
    int num = get_random_num(1,10);

    /*int v[10];
    cout << "请输入10个数字" << endl;
    cin >> v[0] >> v[1] >> v[2] >> v[3] >> v[4] >> v[5] >> v[6] >> v[7] >> v[8] >> v[9];*/
    
    //用户输入10个数字并存入数组
    int arr[10];
    for (int i = 0; i < 10; i++)
    {
        cout << "请第" << i + 1 << "次输入数字";
        cin >> arr[i];
    }

    int result = 0;
    //3.判断数组每个元素是否和随机数相等
    for (int j = 0; j < 10; j++)
    {
        if (arr[j] == num)
        {
            result++;
        }
    
    }
    cout << "用户最终猜对了" << result << "次" << endl;

    return 0;
}