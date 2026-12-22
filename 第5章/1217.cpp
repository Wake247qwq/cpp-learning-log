#include <iostream>
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

class DateTime
{
    private: int y,m,d,h,mi,s;
    public:
        DateTime (int y,int m,int d,int h=0,int mi=0,int s=0): y(y),m(m),d(d),h(h),mi(mi),s(s) {}
        void display() const
        {
            cout << setfill('0') << setw(4) << y << '-' << setw(2) << m << '-' << setw(2) << d
                 << 'T' << setw(2) << h << ':' << setw(2) << mi << ':' << setw(2) << s << setfill(' ');

        }
    private: int y,m,d,h,mi,s;

};