#include <iostream>
#include <string>
#include <array>
#include <iomanip>

using namespace std;

int main()
{
    array<double,6> elevations
    {
        102.4,
        105.1,
        99.8,
        108.6,
        101.3,
        110.2
    };

    const double* p = elevations.data();
    const double* end = elevations.data() + elevations.size();
    double sum = 0.0,ave = 0.0;

    const double* maxPointer = p;
    const double* minPointer = p;
    double total = 0.0;

    cout << "正向遍历" << endl;

    
    while (p != end)
    {
        cout << *p << endl;
        sum += *p;
        total += *p;
        

        if (*p > *maxPointer)
        {
            maxPointer = p;
        }

        if (*p < *minPointer)
        {
            minPointer = p;
        }
        
        p++;
    }

    double average = total / elevations.size();
    size_t maxIndex =
        static_cast<size_t>(maxPointer - elevations.data());

    cout << "平均高程：" << average << endl;
    cout << "最大高程：" << *maxPointer << endl;
    cout << "最大高程下标：" << maxIndex << endl;
    cout << "最小高程：" << *minPointer << endl;
    



    // cout << sum;
    cout << fixed << setprecision(2);

    ave = sum / elevations.size();
    cout << "平均高程为：" << ave << endl;
    
    double max = elevations[0],min = elevations[0];
    int max_index = 0,min_index = 0;

    for (size_t i = 0; i < elevations.size(); i++)
    {
        if (elevations[i] > max)
        {
            max = elevations[i];
            max_index = i;
        }

        if (elevations[i] < min)
        {
            min = elevations[i];
            min_index = i;
        }
    
    }



    cout << "max = " << max << " " << "max_index = " << max_index << endl
         << "min = " << min << " " << "min_index = " << min_index << endl;


    /*double* q = elevations.data();
    double* endd = elevations.data() + elevations.size();

    while (endd != q-1)
    {
        cout << *(endd-1) << endl;
        endd--;
    }*/

    const double* reverse = elevations.data() + elevations.size() - 1;
    const double* reverse1 = elevations.data() + elevations.size() - 1;
    cout << "反向遍历" << endl;
    while (true)
    {
        cout << *reverse << " ";

        if (reverse == elevations.data())
        {
            break;
        }

        --reverse;
    }

    cout << endl;
    while (reverse1 >= elevations.data())
    {
        cout << *reverse1-- << " ";
    }








    return 0;
}