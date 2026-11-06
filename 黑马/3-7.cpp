#include <iostream>
using namespace std;
int main ()
{
    int v1[2][2] = {{1,2},{3,4}};

    for (int i=0; i < sizeof(v1) / sizeof(v1[0]); i++)
    {
        for (int j=0; j < sizeof(v1[0]) / sizeof(v1[0][1]) ;j++)
        {
            cout << v1[i][j] <<endl;
        }
    
    }


    int v2[2][2][3] = { {{1,2,3} , {4,5,6,}} , {{7,8,9} , {10,11,12}} };

    for (int i =0; i < sizeof(v2) / sizeof(v2[0]); i++)
    {
        for (int j = 0; j < sizeof(v2[0]) / sizeof(v2[0][0]); j++)
        {
            for (int n = 0; n < sizeof(v2[0][0]) / sizeof(v2[0][0][0]); n++)
            {
            cout << v2[i][j][n] << endl;
            }
        }
    }
    return 0;
}