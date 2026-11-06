#include <iostream>
using namespace std;
int main()
{
    double a,b;
    cout << "请输入两个实数，用空格分隔" <<endl;
    cin >> a >> b ;

    string s,c;
    cout << "请输入两个字符串，用空格分隔" << endl;
    cin >> s >> c;

    string name,major;
    double age,height;
    cout << "请输入你的名字,年龄,身高和专业, 用空格分隔" << endl;
    cin >> name >> age >> height >> major;
    string msg = "我叫作" + name + "，我的专业是" + major +",年龄是：" + to_string(age) + "，身高是：" +to_string(height);
    
    

    cout << "答案是" << a+b <<endl;
    cout << "你输入的字符串拼接起来是" << s << c << endl;
    cout << msg <<endl;
   
    return 0;
}