#include <iostream>
#include <iomanip>
using namespace std;
int main ()
{
    double luojiaDEM[3][4] =
    {
        {22.60, 25.32, 30.15, 27.88}, // 北行：东湖沿岸
        {68.51, 116.23, 108.76, 72.49},// 中行：山体主峰
        {45.97, 51.34, 43.62, 38.25} // 南行：校园缓坡
    };

    int rowCnt = 3,colCnt = 4;
    double sumH = 0.0;
    int totalGrid =rowCnt*colCnt;
    cout << fixed << setprecision(2);
    for (int r = 0; r < rowCnt; r++)
    {
        for (int c = 0; c < colCnt; c++)
        {
            cout << luojiaDEM[r][c] << "\t";
            sumH += luojiaDEM[r][c];
        }
        cout << endl;
    }

    double avgH = sumH / totalGrid;
    cout << "栅格总数量" << totalGrid << " 个\n";
    cout << "栅格平均高度：" << avgH << " m\n";
    

    return 0;
}