#include <iostream>
#include <array>
#include <iomanip>

using namespace std;

int main()
{
    using Coordinate3D = array<double,3>;

    array<Coordinate3D,4> stations
    {{
        {114.310, 30.590, 23.6},
        {114.325, 30.604, 31.2},
        {114.298, 30.575, 18.9},
        {114.287, 30.613, 45.4}
    }};

    cout << fixed << setprecision(3);
    double totalHeight = 0.000;
    double maxH = stations.at(0).at(2);
    int maxIndex = 0;


    cout << maxH << endl;

    for (int i = 0; i < stations.size(); i++)
    {
        const Coordinate3D& station = stations.at(i);
        cout << "经度: " << station.at(0) << " 纬度: " << station.at(1)
             << "大地高程: " << station.at(2) << endl;

        totalHeight += station.at(2);
        if (station.at(2) > maxH)
        {
            maxH = station.at(2);
            maxIndex = i;
        }

    }

    double ave_H = totalHeight / stations.size();
    cout << "全部基准站的平均大地高为" << ave_H << endl;
    cout << "大地高最高的基准站下标是" << maxIndex << ",其大地高为: " << maxH << endl;

    double dx = 0.0,dy = 0.0,dz = 0.0;
    dx = stations.at(maxIndex).at(0) - stations.at(maxIndex).at(0);
    dy = stations.at(maxIndex).at(1) - stations.at(maxIndex).at(1);
    dz = stations.at(maxIndex).at(2) - stations.at(maxIndex).at(2);



    return 0;
}