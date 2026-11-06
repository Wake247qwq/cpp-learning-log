# include <iostream>
using namespace std;
#define FAT_BMI 28  //肥胖BMI
#define J2C_RATE 4.19 //joule to calorie rate
//符号常量定义在代码的头部，不需要分号结尾

int main()
{ 
    cout << FAT_BMI << endl; //show the value of FAT_BMI
    cout << "焦耳转卡路里需要除以:" << J2C_RATE <<endl;
    return 0;
}