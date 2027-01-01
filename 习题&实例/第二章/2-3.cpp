#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;
int main ()
{
    double dem[3][4] = {
        {22.6, 25.3, 30.1, 27.8},
        {68.5, 116.2, 108.7, 72.4},
        {45.9, 51.3, 43.6, 38.2}
    };

    //求行列数
    int rows = sizeof(dem) / sizeof(dem[0]);
    int cols = sizeof(dem[0]) / sizeof(dem[0][0]);

    vector<vector<double>> grid(rows, vector<double>(cols));

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++){
            grid[i][j] = dem [i][j];
        }
    }

    double sum = 0.0;
    cout << fixed << setprecision(1);
    cout << "DEM 栅格高程" << endl;

    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
        cout << setw(8) << grid[i][j];
        sum += grid[i][j];
        }
        cout << endl;
    }

    int total = rows * cols;

    cout << setprecision(2);
    cout << "总元素数量" << total << endl;
    cout << "栅格高程平均值" << sum / total << " m" << endl;


    return 0;
}