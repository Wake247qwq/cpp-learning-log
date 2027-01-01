#include <iostream>
using namespace std;
int main ()
{
    int line = 1;
    while (line <= 9)
    {
        //cout << line <<endl;
        //内层循环
        int num = 1;
        while (num <= line){
            cout << num << "x" << line << "=" << num*line << "\t";


            num++;
        }
        
        
        line++;
        cout <<endl;
    }
    return 0;
}