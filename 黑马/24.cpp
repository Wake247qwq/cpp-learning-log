#include <iostream>
using namespace std;
int main()
{
   int num1,num2;
   cin >> num1 >> num2;
   string value = num1 >num2 ? "A" : "B";
   cout << value << endl;
    
   return 0;
}