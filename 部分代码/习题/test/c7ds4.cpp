// 附加题：无人机轨迹分析器
#include <array>
#include <cmath>
#include <iostream>
#include <memory>
#include <string>
#include <tuple>
#include <utility>
using namespace std;

constexpr size_t N = 5; // 固定 5 个轨迹点

// 1. 结构体保存轨迹点：时间 + 平面坐标 + 高程
struct TrackPoint
{
    string time;                    // 时间
    pair<double, double> xy;        // 4. pair 保存平面坐标 (x, y)
    double altitude = 0.0;          // 高程
};

// 5. tuple 保存"时间、坐标、高程"三元组
using HighestInfo = tuple<string, pair<double, double>, double>;

// 只读遍历：const 引用传 array，指针遍历元素，避免结构体和 string 复制
void printTrack(const array<TrackPoint, N> &pts)
{
    cout << "  时间    X        Y        高程" << endl;
    for (const TrackPoint *p = pts.data(); p != pts.data() + pts.size(); ++p)
        cout << "  " << p->time << "   " << p->xy.first << "    "
             << p->xy.second << "     " << p->altitude << endl;
}

// 轨迹总长度：相邻点三维距离累加
double totalLength(const array<TrackPoint, N> &pts)
{
    double sum = 0.0;
    for (const TrackPoint *p = pts.data() + 1; p != pts.data() + pts.size(); ++p)
    {
        const TrackPoint *q = p - 1;
        double dx = p->xy.first - q->xy.first;
        double dy = p->xy.second - q->xy.second;
        double dz = p->altitude - q->altitude;
        sum += sqrt(dx * dx + dy * dy + dz * dz);
    }
    return sum;
}

// 平均高程
double averageAltitude(const array<TrackPoint, N> &pts)
{
    double sum = 0.0;
    for (const TrackPoint *p = pts.data(); p != pts.data() + pts.size(); ++p)
        sum += p->altitude;
    return sum / static_cast<double>(pts.size());
}

// 最高点：返回 tuple(时间, 坐标, 高程)
HighestInfo highestPoint(const array<TrackPoint, N> &pts)
{
    const TrackPoint *best = pts.data();
    for (const TrackPoint *p = pts.data() + 1; p != pts.data() + pts.size(); ++p)
        if (p->altitude > best->altitude)
            best = p;
    return {best->time, best->xy, best->altitude};
}

// 7. 引用函数：修改某个轨迹点的高程
void raiseAltitude(TrackPoint &p, double delta)
{
    p.altitude += delta;
}

// 字符串用 const 引用，避免复制
void printTaskName(const string &name)
{
    cout << "任务: " << name << endl;
}

int main()
{
    cout << fixed;
    cout.precision(1);

    string taskName = "城市三维建模航测";
    printTaskName(taskName);

    // 3. array 保存固定数量的轨迹点
    array<TrackPoint, N> track{{
        {"09:00", {0.0, 0.0}, 100.0},
        {"09:05", {300.0, 400.0}, 110.0},
        {"09:10", {300.0, 800.0}, 130.0},
        {"09:15", {600.0, 800.0}, 125.0},
        {"09:20", {600.0, 1200.0}, 140.0},
    }};

    cout << "[1] 原始轨迹" << endl;
    printTrack(track);

    raiseAltitude(track[2], 15.0); // 第 3 个点抬高 15 m
    cout << "[2] 第 3 个点抬高 15m 之后" << endl;
    printTrack(track);

    cout << "[3] 分析结果" << endl;
    cout << "  总长度   = " << totalLength(track) << " m" << endl;
    cout << "  平均高程 = " << averageAltitude(track) << " m" << endl;

    auto [t, xy, alt] = highestPoint(track);
    cout << "  最高点   = " << alt << " m"
         << "，时间 " << t
         << "，坐标 (" << xy.first << ", " << xy.second << ")" << endl;

    // 8. unique_ptr 动态管理另一组临时轨迹数据
    cout << "[4] unique_ptr 管理的临时轨迹" << endl;
    auto temp = make_unique<TrackPoint[]>(3);
    temp[0] = {"10:00", {0.0, 0.0}, 90.0};
    temp[1] = {"10:05", {100.0, 0.0}, 95.0};
    temp[2] = {"10:10", {200.0, 0.0}, 105.0};

    double tempSum = 0.0;
    for (size_t i = 0; i < 3; ++i)
        tempSum += temp[i].altitude;
    cout << "  临时点数量 = 3，平均高程 = " << tempSum / 3.0 << " m" << endl;

    return 0; // temp 这是 make_unique<TrackPoint[]>，离开作用域自动 delete[]
}
