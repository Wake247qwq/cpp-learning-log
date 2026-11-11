/*1.const是c++关键字，被译为常量，const指针即表示：常量指针。
  指向const的指针：指向区域的数据是不变的，但可以更换指向
  const 数据类型 * 指针
  数据类型 const * 指针
*/

/*int num1 = 10,num2 = 100;
const int * p = &num1;

*p = 20;  指向区域的值不可更改，即内存数据不可变
p = &num2;  可以修改指向*/

/*2.const表示指针本身不可更改，但指向的数据 可以更改
数据类型 * const 指针 = 地址；  //必须初始化地址，因为指针不可修改了
int num1 = 10,num2 = 100;
 int * const p = &num1;

p = &num2;  指针指向不可更改
*p = 20;  指向区域的值可以更改*/

/*3.指向const的const指针：指针和指向区域的值，都不可更改
  const 类型 * const 指针 = 地址

  int num1 = 10,num2 = 100;
const int * const p = &num1;

p = &num2;  指针指向不可更改
*p = 20;  指向区域的值不可更改
*/

#include <iostream>
using namespace std;
int main()
{

    return 0;
}

