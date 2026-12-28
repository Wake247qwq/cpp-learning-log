#include <iostream>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;

struct Student
    {
    string name;
    int total_scores;
    int math;
    };


bool cmp(const Student& a,const Student& b)
    {
        if (a.total_scores != b.total_scores)
        return a.total_scores > b.total_scores;

        return a.math > b.math;
    }

int main()
{
    int a[9] = {5,7,2,9,8,1,4,6,3};

    vector<int> v1 = {5,7,2,9,8,1,4,6,3};
    vector<int> v2 = {5,7,2,9,8,1,4,6,3};
    vector<int> v3 = {5,7,2,9,8,1,4,6,3};
    vector<int> v4 = {5,7,2,9,8,1,4,6,3};

    sort(a,a+9);
    for (int i = 0; i < 9; ++i)
        cout << a[i] << ' ';

    cout << endl;

    sort(a,a + 9,[](int x,int y){return x > y;});
    for (int x : a)
    {
        cout << x << " ";
    }
    cout << endl;
    sort(v1.begin(),v1.end(),[](int a,int b){return a > b;});
    for (int x : v1)
    {
        cout << x << " ";
    }
    cout << endl;
    Student stu[4] = {
        {"张一", 671, 141},
        {"张二", 671, 145},
        {"张三", 672, 124},
        {"张四", 651, 138}
    };

    sort(stu,stu + 4,cmp);
    for (int i = 0; i < 4; ++i)
    {
        cout << stu[i].name << ' '
             << stu[i].total_scores << ' '
             << stu[i].math << endl;
    }


    return 0;
   
}