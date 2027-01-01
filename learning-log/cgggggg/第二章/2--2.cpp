#include <iostream>
#include <iomanip>
#include <array>
#include <vector>

using namespace std;
int main ()
{
    vector<array<double,2>> track;
    double lon,lat;
    bool ended = false;

    cout << "请输入无人机轨迹点（经度 纬度），输入 -1 -1 结束" << endl;
    
    //利用while循环持续录入，直到-1 -1 终止
    while (cin >> lon >> lat)
    {
        track.push_back({lon,lat});
        if (lon == -1 && lat == -1) 
        {
            ended = true;
            break;
        }
    }

    if (ended && !track.empty())
    {
        track.pop_back();
    }

    cout << fixed <<setprecision(4);
    cout << "轨迹点列表" << endl;

    int no = 0;
    //范围for循环遍历输出元素
    for (const auto& p : track)
    {
        ++no;
        cout << "轨迹" << no
        << ":纬度=" << p[0]
        << ",纬度=" << p[1] << endl;
    }

    //用.size() 输出总行数
    cout << "轨迹总条数：" << track.size() << endl;
    

    return 0;
}