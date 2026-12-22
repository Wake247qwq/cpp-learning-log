#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

class MathUtils
{
    private:
        
        static constexpr double PI = 3.14159;
        double radius;
    public:
        
        static double deg2rad(double d)
        {
            return d * PI / 180;
        }

        MathUtils(double r) : radius(r) {}
        
        double getArea() const {return PI * radius * radius;}
        double getCircumference() const {return 2 * PI * radius;}
        double getRadius() const {return radius;}
        void setRadius(double r) {radius = r;}

};


int main()
{
    MathUtils c(5.0);

    cout << fixed << setprecision(2);
    cout << "r = " << c.getRadius() << endl;
    cout << "C = " << c.getCircumference() << endl;
    cout << "S = " << c.getArea() << endl;

    c.setRadius(10.0);
    cout << "修改后的面积为" << c.getArea() << endl;

    return 0;


}
