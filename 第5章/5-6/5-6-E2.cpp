#include <iostream>
#include <string>
using namespace std;

template <typename T1,typename T2>
class Pair
{
private:
    T1 first;
    T2 second;

public:
    Pair(T1 a,T2 b) : first(a),second(b) {}

    void show() const
    {
        cout << "(" << first << "," << second << ")" << endl;
    }
};

int main()
{
    Pair<int,string> p1(101, "Advanced Template");
    Pair<string, double> p2("price", 9.9);

    p1.show();
    p2.show();

    return 0;
}

