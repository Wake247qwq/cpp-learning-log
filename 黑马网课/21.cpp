#include <iostream>
using namespace std;
int main()
{
    int a = 2;

    a = a + 3;//a=5
    cout << a << endl;

    a += 3;//a=8    
    cout << a << endl;

    a -= 3;//a=5
    cout << a << endl;

    a *= 5;//a=25
    cout << a << endl;

    a /= 5;//a=5

    a %= 3;
    cout << a << endl;

    return 0;
}