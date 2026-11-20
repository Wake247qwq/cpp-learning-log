#include <iostream>
#include <iomanip>
#include <array>
#include <string>
#include <vector>
#include <utility>
#include <tuple>
#include <memory>
#include <cmath>


using namespace std;

struct TrackPoint
{
    string timestamp;
    double x;
    double y;
    double altitude;

};

double distance3D (const TrackPoint& first,const TrackPoint& second)
{
    const double pi = 3.141592653589;
    const double a_lat = (first.y + second.y) / 2.0;
    const double a_lon = (first.x + second.x) / 2.0;

    const double LatitudeRadians = a_lat * pi / 180.0;

    const double dx = (second.x - first.x) * 111320.0 * cos(LatitudeRadians);
    const double dy = (second.y - first.y) * 110540.0;
    const double dz = second.altitude - first.altitude;

    return sqrt(dx * dx + dy * dy + dz * dz);

}

void raiseAltitude(TrackPoint& point,double offset)
{
    point.altitude += offset;
}

void printPoint(const TrackPoint& point)
{
    cout << point.timestamp
         << ":(" << point.x
         << "," << point.y
         << "," << point.altitude << ")" << endl;
}


int main()
{
    string taskName = "东湖无人机巡检";

    array<TrackPoint,4> points 
    {
        {
            {"08:00",114.30,30.60,50.0},
            {"08:10",114.31, 30.61, 52.5},
            {"08:20", 114.33, 30.62, 55.0},
            {"08:30", 114.36, 30.64, 53.0}
        }
    };

    pair<double,double> planeCoordinate
    {
        points[0].x,
        points[0].y
    };

    tuple<string,double,double,double> firstPoint 
    {
        points[0].timestamp,
        points[0].x,
        points[0].y,
        points[0].altitude
    };

    cout << fixed << setprecision(2);

    cout << "任务：" << taskName <<  endl;
    cout << "起点平面坐标:" 
         << get<0>(firstPoint) << ", "
         << get<1>(firstPoint) << ", "
         << get<2>(firstPoint) << ", "
         << get<3>(firstPoint) << endl;

    const TrackPoint* begin = points.data();
    const TrackPoint* end = points.data() + points.size();
    double totalAltitude = 0.00;
    const TrackPoint* highest = begin;

    const TrackPoint* p = begin;
    while (p != end)
    {
        totalAltitude += p->altitude;

        if (p->altitude > highest->altitude)
        {
            highest = p;
        }
        ++p;
    }

    double totalDistance = 0.00;
    for (const TrackPoint* current = begin + 1; current != end; ++current)
    {
        totalDistance += distance3D(*(current - 1), *current);
    }

    raiseAltitude(points[0], 1.5);
    cout << "\n轨迹点：" << endl;

    for (p = begin; p != end; ++p)
    {
        // *p 是当前 TrackPoint 对象。
        printPoint(*p);
    }

    cout << "\n轨迹总长度" << totalDistance << " m" << endl;
    cout << "平均高程" << totalAltitude / points.size() << " m" << endl;

    cout << "最高点时间" << highest->timestamp << endl;

    unique_ptr<TrackPoint[]> temporary
    (
        new TrackPoint[2]
        {
            {"09:00", 114.40, 30.65, 60.0},
            {"09:10", 114.42, 30.67, 58.0}
        }
    );

    cout << "\n临时轨迹：" << endl;

    for (int i = 0; i < 2; ++i)
    {
        printPoint(temporary[i]);
    }

    return 0;
}