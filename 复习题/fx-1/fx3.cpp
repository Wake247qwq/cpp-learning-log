#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class CCircle
{
private:
    float radius;
    static constexpr double PI = 3.14159265;

public:
    CCircle(float r = 0.5) : radius(r) {}
    void setRadius(float newRadius) {radius = newRadius;}
    const float& getRadius() const {return radius;}
    const double getArea() const {return PI * radius * radius;}
};

class CRoundTable : public CCircle
{
private:
    float height;
    string color;

public:
    CRoundTable(float r = 0.6,float h = 0.75,const string& c = "Gray")
        : CCircle(r),height(h),color(c) {}
    
    void setPar(float newRadius,float newHeight,string newColor)
    {
        CCircle::setRadius(newRadius);
        height = newHeight;
        color = newColor;
    }

    const float& getHeight() const {return height;}
    const string& getColor() const {return color;}
};

int main()
{
    CRoundTable rt;
    cout << "默认参数下输出" << endl;
    cout << fixed << setprecision(2);
    cout << setw(5) << rt.getRadius() 
         << setw(5) << rt.getHeight()
         << setw(5) << rt.getArea()
         << setw(5) << rt.getColor() << endl;
        
    
}