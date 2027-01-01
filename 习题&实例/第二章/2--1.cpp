#include <iostream>
#include <iomanip>
#include <array>

using namespace std;
int main ()
{
    //单站点坐标经度纬度大地高程
    array <array<double,3>,2> stations{{
        {114.31,30.59,23.6},
        {113.92,30.35,28.1}
    
    }};

    double sumHeight = 0.0;
    int n = stations.size();

    cout << fixed << setprecision(2);
    cout << "基准站坐标" << endl;

    for (int i = 0;i < n; i++){
        cout << "站点" << i + 1 
        << ":经度=" << stations[i][0]
        << ",纬度=" << stations[i][1] 
        << ",大地高程" << stations[i][2] << "m" << endl;
        
        sumHeight += stations[i][2];

    }

    cout << "站点数量" << n << endl;
    cout << "平均高程" << sumHeight / n << "m" << endl;

    return 0;
}