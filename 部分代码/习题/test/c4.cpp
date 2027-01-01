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
    int n = 0;
    cout << "请输入设备数量n " << endl;
    cin >> n;

    if (n <= 0)
    {
        cout << "设备数量必须大于0" << endl;
        return 1;
    }

    RangeDevice* Devices = new RangeDevice[n];
    RangeDevice* ptr = Devices;

   
    for (int i = 0; i < n; i++)
    {
        cout << "请依次输入第" << i + 1 << "个设备的编号、距离和精度" << endl;
        cin >> ptr[i].id
            >> ptr[i].distance
            >> ptr[i].accuracy;
    }

    cout << fixed << setprecision(2);
    double total_distance = 0.00;
    double total_accuracy = 0.00;

    for (int i = 0;i < n; i++)
    {
        cout << "第" << i+1 << "个设备的编号为: " << ptr[i].id << " " 
             << "距离为：" <<  ptr[i].distance << " "
             << "精度为：" << ptr[i].accuracy << endl;

        total_distance += ptr[i].distance;
        total_accuracy += ptr[i].accuracy;
    }

    cout << "平均距离为" << total_distance / n << " "
         << "平均精度为" << total_accuracy / n << endl;

    //
    double max_distance = 0.00;
    int index = 0;
    for (int i = 0; i < n; i++)
    {
        if (ptr[i].accuracy >= 0.90)
        {
            max_distance = ptr[i].distance;
            index = i;
            break;
        }
    }
    
    
    int t = 0;
    for (int i = 0; i < n; i++)
    {
        if (ptr[i].accuracy >= 0.90)
        {
            if (ptr[i].distance > max_distance)
            {
                max_distance = ptr[i].distance;
                index = i;
            }

            t++;
        }

        
    }


    if (t != 0 && ptr[index].accuracy >= 0.90)
    {
        cout << "距离最远且精度合格的设备编号为" << ptr[index].id << "," 
             << "其距离为" << max_distance << endl;;
    }
    else{
        cout << "不存在符合条件的设备" << endl;
    }
    delete[] Devices;
    ptr = nullptr;
    // delete[] ptr;只需释放一次，两者保存同一个地址
    Devices = nullptr;

    return 0;   
}