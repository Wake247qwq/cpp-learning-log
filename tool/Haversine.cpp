#include <algorithm>
#include <cmath>
using namespace std;

// 文件级别的编译期常量
constexpr double PI = 3.14159265358979323846;
constexpr double R_EARTH_KM = 6371.0;      // 地球平均半径（千米）

double distanceKm(double lon1, double lat1, double lon2, double lat2)
{
    // 度转弧度：只算一次，比每次乘 3.14 精确，也比运行时除法快
    constexpr double DEG = PI / 180.0;
    auto rad = [](double d) { return d * DEG; };

    // 1. 角度差先算，再统一转弧度
    double dLat = rad(lat2 - lat1);
    double dLon = rad(lon2 - lon1);

    // 2. 半角正弦各算一次，避免重复调用 sin
    double s1 = sin(dLat / 2);
    double s2 = sin(dLon / 2);

    // 3. Haversine：h = sin²(Δφ/2) + cosφ1·cosφ2·sin²(Δλ/2)
    double h = s1 * s1 + cos(rad(lat1)) * cos(rad(lat2)) * s2 * s2;

    // 4. 浮点误差可能让 h 略大于 1，asin 会返回 NaN，先夹住
    h = clamp(h, 0.0, 1.0);

    // 5. d = 2R·asin(√h)
    return 2.0 * R_EARTH_KM * asin(sqrt(h));
}