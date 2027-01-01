#include <iostream>
#include <iomanip>
using namespace std;

struct RangeDevice
{
    int id;
    double distance;
    double accuracy;
};

int main()
{
    int n;

    cout << "请输入设备数量：";
    cin >> n;

    if (n <= 0)
    {
        cout << "设备数量必须大于 0。" << endl;
        return 1;
    }

    RangeDevice* devices = new RangeDevice[n];
    RangeDevice* ptr = devices;

    for (int i = 0; i < n; ++i)
    {
        cout << "请输入第 " << i + 1
             << " 个设备的编号、距离和精度：";
        cin >> ptr[i].id
            >> ptr[i].distance
            >> ptr[i].accuracy;
    }

    cout << fixed << setprecision(2);
    cout << "\n全部设备：" << endl;

    double totalDistance = 0.0;
    double totalAccuracy = 0.0;

    for (int i = 0; i < n; ++i)
    {
        cout << "编号：" << ptr[i].id
             << "，距离：" << ptr[i].distance
             << "，精度：" << ptr[i].accuracy
             << endl;

        totalDistance += ptr[i].distance;
        totalAccuracy += ptr[i].accuracy;
    }

    RangeDevice* best = nullptr;

    for (RangeDevice* current = devices;
         current != devices + n;
         ++current)
    {
        if (current->accuracy >= 0.90)
        {
            if (best == nullptr ||
                current->distance > best->distance)
            {
                best = current;
            }
        }
    }

    cout << "\n平均距离：" << totalDistance / n << endl;
    cout << "平均精度：" << totalAccuracy / n << endl;

    if (best != nullptr)
    {
        cout << "距离最远且精度合格的设备："
             << best->id
             << "，距离：" << best->distance
             << "，精度：" << best->accuracy
             << endl;
    }
    else
    {
        cout << "没有精度不低于 0.90 的设备。" << endl;
    }

    // new[] 必须与 delete[] 配对使用。
    delete[] devices;

    // 置空避免悬垂指针和重复释放风险。
    devices = nullptr;
    ptr = nullptr;

    return 0;
}