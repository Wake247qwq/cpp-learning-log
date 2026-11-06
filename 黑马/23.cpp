#include <iostream>
using namespace std;
int main()
{
    //bool 1true 0false
    //!非   &&与   ||或
    bool b1 = !(1==1);
    bool b2 = !(1==2);

    cout << b1 << endl;
    cout << b2 << endl;


    bool b3 = 1==1 && 2==2;
    bool b4 = 1==1 || 2==3;

    cout << b3 << endl;
    cout << b4 << endl;

    return 0;
}