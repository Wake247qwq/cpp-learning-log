// TimeSpace.cpp —— 放实现
#include "TimeSpace.h"
#include <cmath>
#include <iostream>
using namespace std;

double calculateDistance(const TimeSpacePoint& p1, const TimeSpacePoint& p2)
{
    double dx = p1.x - p2.x, dy = p1.y - p2.y;
    return std::sqrt(dx * dx + dy * dy);
}

// 注意：默认参数只能在声明处写一次，定义处不能再写 end = ...
bool isInTimeRange(const TimeSpacePoint& p, time_t start, time_t end)
{
    return p.timestamp >= start && p.timestamp <= end;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    time_t now = time(nullptr);

    // 自编数据：分别位于“过去 5 分钟”“过去 1 分钟”“未来 1 分钟”
    TimeSpacePoint a{now - 300, 0.0,  0.0};
    TimeSpacePoint b{now -  60, 3.0,  4.0};
    TimeSpacePoint c{now +  60, 1.0,  1.0};

    cout << boolalpha;
    cout << "a-b 距离: " << calculateDistance(a, b) << '\n';
    cout << "a-c 距离: " << calculateDistance(a, c) << '\n';

    time_t start = now - 600;   // 10 分钟前
    cout << "a 在 [" << start << ", now] 内? " << isInTimeRange(a, start, now) << '\n';
    cout << "b 在 [" << start << ", now] 内? " << isInTimeRange(b, start, now) << '\n';
    cout << "c 在 [" << start << ", now] 内? " << isInTimeRange(c, start, now) << '\n';

    // 使用默认 end = time(nullptr)
    cout << "b 在 [now-120, now] 内(默认 end)? "
         << isInTimeRange(b, now - 120) << '\n';

    return 0;
}