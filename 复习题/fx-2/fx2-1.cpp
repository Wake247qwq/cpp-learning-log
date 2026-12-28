#include <iostream>
#include <string>
#include <array>
#include <iomanip>
using namespace std;

// 1.指针运算访问数组元素,计算平均值


double average(const int* a,int n)
{
    double total_n = 0.0;
    for (int i = 0; i < n; i++)
    {
        total_n += *(a + i);
    }

    return total_n / n;
}

double average1(const int* a,int n)
{
    double total = 0.0;
    const int* p = a;
    for (int i = 0; i < n; i++)
    {
        total += *(p++);
    }
    return total / n;
}

int maxPM(const int a[],int n)
{
    if (n == 1) return a[0];
    int maxpm = maxPM(a,n-1);
    return a[n - 1] > maxpm ? a[n - 1] : maxpm;
}

int maxPM1(const int a[],int n)
{
    if (n == 1) return a[0];
    int maxpm1 = maxPM1(a,n - 1);
    if (a[n - 1] > maxpm1) 
        return a[n - 1];
        else return maxpm1;
}






int main()
//int main()里面不能写函数
{
    array<int,8> pm = {42, 68, 85, 91, 57, 73, 110, 64};
    char code[] = "WHU-2026-08";

    
    


}