#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;
int main ()
{
    string name[4] = {"A->B","B->C","C->D","D->A"};
    double bs[4] = {1.452, 2.137, 1.781, 0.894}; 
    double fs[4] = {0.926, 1.205, 2.469, 1.647};
    
    double Height[5];
    Height[0] = 100.000;

    double sum;

    cout << fixed << setprecision(3);
    cout << "各测段高差" << endl;

    for (int i = 0; i < 4; i++)
    {
        double h = bs[i] - fs[i];
        sum += h;

        cout << name[i] << "后视=" << bs[i] << "前差=" << fs[i]
        << "高差=" << showpos << h << noshowpos << "m" <<endl;//让高差显示+-
    }

    cout << endl;
    cout << "各点高程" << endl;
    string point[4]{"A","B","C","D"};
    for (int i = 0;i < 4; i++)
    {
        cout << "Height_" << point[i] << " = " << Height[i] << " m" << endl;
    }
    //计算闭合差，并将单位转换为mm
    double closure = sum * 1000.0;//(Height[0] - 100.000) * 1000.0;
    double limit = 6.0 * sqrt(4);

    cout << setprecision(1);
    cout << "\n闭合差 = " << showpos << closure << noshowpos <<" mm" << endl;
    cout << "限差 = ±" << limit << " mm" << endl; 
    //计算closure绝对值并与limit比较判断是否合格
    if (fabs(closure) <= limit)
    {
        cout << "合格" << endl;
    }else
    {
        cout << "不合格" << endl;
    }

    return 0;
}