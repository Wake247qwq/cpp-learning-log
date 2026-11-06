#include <iostream>
using namespace std;

int main()
{
    //1.变量的声明（定义）
    int age; //整型的变量声明
    float height; //实型的变量声明
    char gender; //字符型的变量声明 
    //2.变量的赋值
    age = 21;
    height = 175.5;
    gender = 'M';
    string name = "小明";
    //3.变量的使用
    cout << "小明的年龄是 " << age <<endl;
    cout << "小明的身高是 " << height <<endl;
    cout << "小明的性别是 " << gender <<endl;
    cout << "小明的姓名是 " << name <<endl;

    age = 23;
    cout << "two years later,xiaoming's age is " << age <<endl;

    //进行数学运算，可以用+-*/%等运算符
    age = age + 2;//从右到左，右边的age 是23，age+2=25，赋值给左边的age
    cout << "four years later,xiaoming's age is " << age <<endl;
    return 0;
}
