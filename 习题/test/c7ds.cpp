#include <iostream>
#include <iomanip>
#include <array>
#include <cmath>
#include <memory>
#include <string>
#include <tuple>
#include <utility>
using namespace std;

// 一个轨迹点包含时间戳、经纬度和高程。
// 这里的 x 表示经度，y 表示纬度，altitude 表示高程（米）。
struct TrackPoint
{
    string timestamp;
    double x;
    double y;
    double altitude;
};

// 计算两个轨迹点之间的三维距离。
// 两个 TrackPoint 都使用 const 引用，避免复制对象，也保证函数内不能修改它们。
double distance3D(const TrackPoint& first, const TrackPoint& second)
{
    const double pi = 3.14159265358979323846;

    // 经度每相差 1 度对应的东西方向距离会随纬度变化，
    // 因此使用两点平均纬度进行近似换算。
    const double averageLatitude =
        (first.y + second.y) / 2.0;

    const double latitudeRadians =
        averageLatitude * pi / 180.0;

    // 经度差换算为东西方向距离，单位：米。
    const double dx =
        (second.x - first.x)
        * 111320.0
        * cos(latitudeRadians);

    // 纬度差换算为南北方向距离，单位：米。
    const double dy =
        (second.y - first.y)
        * 110540.0;

    // 高程差本来就是米。
    const double dz =
        second.altitude - first.altitude;

    // 将水平距离和高程差合成为三维空间距离。
    return sqrt(dx * dx + dy * dy + dz * dz);
}

// 参数使用普通引用 TrackPoint&。
// 普通引用允许函数修改原始轨迹点的高程。
void raiseAltitude(TrackPoint& point, double offset)
{
    point.altitude += offset;
}

// 参数使用 const 引用：
// 1. 不复制 TrackPoint；
// 2. 保证函数内不能修改原始轨迹点。
void printPoint(const TrackPoint& point)
{
    cout << point.timestamp
         << "：(" << point.x
         << ", " << point.y
         << ", " << point.altitude << ")"
         << endl;
}

int main()
{
    // 使用 string 保存任务名称。
    string taskName = "东湖无人机巡检";

    // 使用固定长度的 array 保存 4 个轨迹点。
    array<TrackPoint, 4> points
    {
        TrackPoint{"08:00", 114.30, 30.60, 50.0},
        TrackPoint{"08:10", 114.31, 30.61, 52.5},
        TrackPoint{"08:20", 114.33, 30.62, 55.0},
        TrackPoint{"08:30", 114.36, 30.64, 53.0}
    };

    // pair 的两个元素依次保存经度和纬度。
    pair<double, double> planeCoordinate
    {
        points[0].x,
        points[0].y
    };

    // tuple 保存一个完整时空信息点：
    // get<0> 时间，get<1> 经度，get<2> 纬度，get<3> 高程。
    tuple<string, double, double, double> firstPoint
    {
        points[0].timestamp,
        points[0].x,
        points[0].y,
        points[0].altitude
    };

    // 后面的浮点数统一保留两位小数。
    cout << fixed << setprecision(2);

    cout << "任务：" << taskName << endl;

    // pair 使用 .first 和 .second 访问。
    cout << "起点平面坐标："
         << planeCoordinate.first << ", "
         << planeCoordinate.second << endl;

    // tuple 使用 get<索引> 访问。
    cout << "起点时空信息："
         << get<0>(firstPoint) << ", "
         << get<1>(firstPoint) << ", "
         << get<2>(firstPoint) << ", "
         << get<3>(firstPoint) << endl;

    // array 不会自动转换成指针，因此使用 data() 获取第一个元素的地址。
    const TrackPoint* begin = points.data();

    // end 指向最后一个元素后面的位置，只能用于结束判断，不能解引用。
    const TrackPoint* end =
        points.data() + points.size();

    // p 是用于遍历的只读指针。
    const TrackPoint* p = begin;

    double totalAltitude = 0.0;

    // 先把最高点设为第一个点所在位置。
    const TrackPoint* highest = begin;

    // 使用指针遍历整个 array。
    while (p != end)
    {
        // p->altitude 等价于 (*p).altitude。
        totalAltitude += p->altitude;

        // 如果当前点高程更高，就记录当前点的地址。
        if (p->altitude > highest->altitude)
        {
            highest = p;
        }

        // 指针移动到下一个 TrackPoint。
        ++p;
    }

    double totalDistance = 0.0;

    // 从第二个轨迹点开始，每次计算它与前一个轨迹点的距离。
    // current - 1 指向当前点的前一个点。
    for (const TrackPoint* current = begin + 1;
         current != end;
         ++current)
    {
        totalDistance +=
            distance3D(*(current - 1), *current);
    }

    // 传入 points[0] 的引用，因此函数会直接修改第一个轨迹点。
    raiseAltitude(points[0], 1.5);

    cout << "\n轨迹点：" << endl;

    // 再把指针从起点开始，遍历并输出修改后的所有轨迹点。
    for (p = begin; p != end; ++p)
    {
        // *p 是当前 TrackPoint 对象。
        printPoint(*p);
    }

    // 注意：总距离、平均高程和最高点是在修改第一个点高程之前计算的。
    cout << "\n轨迹总长度："
         << totalDistance << " m" << endl;

    cout << "平均高程："
         << totalAltitude / points.size() << " m" << endl;

    // highest 保存的是最高点对象的地址，因此可以通过 -> 访问成员。
    cout << "最高点时间："
         << highest->timestamp << endl;

    // 使用 unique_ptr 管理一块动态分配的 TrackPoint 数组。
    // 初始化列表中有两个临时轨迹点。
    unique_ptr<TrackPoint[]> temporary(
        new TrackPoint[2]
        {
            {"09:00", 114.40, 30.65, 60.0},
            {"09:10", 114.42, 30.67, 58.0}
        }
    );

    cout << "\n临时轨迹：" << endl;

    // unique_ptr<T[]> 支持下标访问。
    // temporary 离开作用域后，会自动释放整个数组，不需要手动 delete[]。
    for (int i = 0; i < 2; ++i)
    {
        printPoint(temporary[i]);
    }

    return 0;
}
