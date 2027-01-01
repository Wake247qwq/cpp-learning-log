#include <iostream>
#include <string>
using namespace std;

int main()
{
    char department[100];

    cout << "请输入学部名称:" << endl;
    cin >> department;

    string U = "武汉大学";
    string Fullname = U + string(department);

    cout << "char数组中的学部名称:" << department << endl;
    cout << "string保存的前缀:" << U << endl;
    cout << "拼接后的完整校区名字:" << Fullname << endl;



    return 0;
}