#include <iostream>
using namespace std;
int main()
{
    string name = "小黑";
    string major = "计算机科学与技术";
    int age =21;
    double height = 172.50;//小数点精度会改变

    
    string msg = "我叫作" + name + "，我的专业是" + major +",年龄是：" + to_string(age) + "，身高是：" +to_string(height);

    cout << msg <<endl;
    
    return 0;
}