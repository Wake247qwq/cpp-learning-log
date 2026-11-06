#include <iostream>
using namespace std;
int main ()
{
    //int *p; //p被分配了8个字节的空间

    int *p1 = NULL;
    int *p2 = nullptr;

    *p1 = 10;
    *p2 = 10;

    cout << "hello" << endl;
    

    return 0;
}