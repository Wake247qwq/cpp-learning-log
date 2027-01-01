#include <iostream>
#include <iomanip>
using namespace std;
int main ()
{   //录入数据
    const int rows = 10,cols = 10;
    double nir[rows][cols] = {
        {0.12, 0.15, 0.60, 0.55, 0.10, 0.18, 0.62, 0.58, 0.20, 0.22},
        {0.11, 0.14, 0.59, 0.56, 0.09, 0.17, 0.61, 0.57, 0.19, 0.21},
        {0.08, 0.13, 0.57, 0.53, 0.07, 0.15, 0.59, 0.54, 0.16, 0.18},
        {0.09, 0.12, 0.58, 0.54, 0.08, 0.16, 0.60, 0.55, 0.17, 0.19},
        {0.52, 0.50, 0.10, 0.11, 0.55, 0.53, 0.12, 0.13, 0.51, 0.49},
        {0.51, 0.49, 0.09, 0.10, 0.54, 0.52, 0.11, 0.12, 0.50, 0.48},
        {0.50, 0.48, 0.08, 0.09, 0.53, 0.51, 0.10, 0.11, 0.49, 0.47},
        {0.49, 0.47, 0.07, 0.08, 0.52, 0.50, 0.09, 0.10, 0.48, 0.46},
        {0.13, 0.16, 0.61, 0.59, 0.11, 0.19, 0.63, 0.60, 0.21, 0.23},
        {0.14, 0.17, 0.62, 0.60, 0.12, 0.20, 0.64, 0.61, 0.22, 0.24}
    };

    double red[rows][cols] = {
         {0.65, 0.68, 0.10, 0.12, 0.70, 0.72, 0.09, 0.11, 0.73, 0.75},
        {0.64, 0.67, 0.09, 0.11, 0.69, 0.71, 0.08, 0.10, 0.72, 0.74},
        {0.62, 0.66, 0.08, 0.10, 0.67, 0.69, 0.07, 0.09, 0.70, 0.72},
        {0.63, 0.65, 0.07, 0.09, 0.68, 0.70, 0.06, 0.08, 0.71, 0.73},
        {0.11, 0.13, 0.68, 0.70, 0.09, 0.11, 0.67, 0.69, 0.12, 0.14},
        {0.10, 0.12, 0.67, 0.69, 0.08, 0.10, 0.66, 0.68, 0.11, 0.13},
        {0.09, 0.11, 0.66, 0.68, 0.07, 0.09, 0.65, 0.67, 0.10, 0.12},
        {0.08, 0.10, 0.65, 0.67, 0.06, 0.08, 0.64, 0.66, 0.09, 0.11},
        {0.66, 0.69, 0.11, 0.13, 0.71, 0.73, 0.10, 0.12, 0.74, 0.76},
        {0.67, 0.70, 0.12, 0.14, 0.72, 0.74, 0.11, 0.13, 0.75, 0.77}
    };
        //计算NDVI并输出
    double NDVI[rows][cols];
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            NDVI[i][j] = (nir[i][j] - red[i][j] / nir[i][j] - red[i][j]);
        }
    }

    cout << fixed << setprecision(4);
    cout << "NDVI计算结果" << endl;

     for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
           cout << setw(8) << NDVI[i][j];    
        }
        cout << endl;
    }    
    //利用擂台法求出NDVI的最大值和最小值
    int first,second,third;
    double sum;

    double maxNDVI = NDVI[0][0];
    double minNDVI = NDVI[0][0];

    int maxRow = 0, maxCol = 0;
    int minRow = 0, minCol = 0;

    for (int i = 0 ; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            double v = NDVI[i][j];
            sum += v;
            
            if (v > 0.3)
            {
                ++first;
            }else if (0.0 <= v <= 0.3)
            {
                ++second;
            }else
            {
                ++third;    
            }

            if (v > maxNDVI)
            {
                maxNDVI = v;
                maxRow = i;
                maxCol = j;
            }

            if (v < minNDVI)
            {
                minNDVI = v;
                maxRow = i;
                minCol = j;
            }
        }
    }

    int total = rows * cols;
    //输出数据
    cout << endl;
    cout << "统计结果:" << endl;
    cout << "像元总数:" << total << endl;
    cout << "植被覆盖区:" << first << endl;
    cout << "稀疏植被区:" << second  << endl;
    cout << "水体/裸土区:" << third << endl;
    cout << "NDVI最大值:" << maxNDVI
    << "行数：" << maxRow << "列数：" << maxCol <<  endl;
    cout << "NDVI最小值:" << minNDVI
    << "行数：" << minRow << "列数：" << minCol <<  endl;
    cout << "统计结果:" << endl;
    cout << "平均NDVI:" << sum / total << endl;


    return 0;
}