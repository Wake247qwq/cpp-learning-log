#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

struct Coordinate
{
    double x;
    double y;
    double z;
};

int main()
{
    // cout << fixed << setprecision(3);
    Coordinate points[]
    {
        {5000.123,3000.456,100.123},
        {5000.125,3000.458,100.121},
        {5000.121,3000.454,100.124},
        {5000.124,3000.457,100.122},
        {5000.122,3000.455,100.125}
    };

    double sum_x = 0.000,sum_y = 0.000,sum_z = 0.000;
    for (const Coordinate point : points)
    {
        sum_x += point.x;
        sum_y += point.y;
        sum_z += point.z;
    }
    cout << fixed << setprecision(3);

    double ave_x = sum_x / 5;
    double ave_y = sum_y / 5;
    double ave_z = sum_z / 5;

    cout << "ave_x = " << ave_x << " ";
    cout << "ave_y = " << ave_y << " ";
    cout << "ave_z = " << ave_z << " ";

    cout << endl;

    double s_x = 0.000,s_y = 0.000,s_z = 0.000;
    for (const Coordinate point : points)
    {
        s_x += (point.x - ave_x) * (point.x - ave_x);
        s_y += (point.y - ave_y) * (point.y - ave_y);
        s_z += (point.z - ave_z) * (point.z - ave_z);
    }

    double stand_x = sqrt(s_x / 4);
    double stand_y = sqrt(s_y / 4);
    double stand_z = sqrt(s_z / 4);
    double mid_p = sqrt(stand_x*stand_x + stand_y*stand_y + stand_z*stand_z);

    cout << "stand_x = " << stand_x << " " << "stand_y = " << stand_y << " " 
         << "stand_z" << stand_z << endl; 

    if (mid_p <= 2)
    {
        cout << "一级" << endl;
    }     
    else if (mid_p > 2 && mid_p <= 5)
    {
        cout << "二级" << endl;
    }
    else
    {
        cout << "三级" << endl;
    }


    return 0;
}