#include <vector>
#include "GeographicCoordinate.h"
void func(GeographicCoordiante coor)
{

}

GeographicCoordiante createObject()
{
    GeographicCoordiante obj("北京",116.405289,39.904987);
    cout << "函数内部返回前尚未调用:" << endl;
    return obj;
}

int main()
{
    GeographicCoordiante coord1{"武汉",114.298569,30.584354};
    cout << "01)等号初始化语法:\n";
    GeographicCoordiante coord2 = coord1;
    coord2.display();

    cout << "02)括号初始化语法:\n";
    GeographicCoordiante coord3(coord1);
    coord3.display();

    cout << "03)函数参数初始化:\n";
    func(coord1);

    cout << "04)作为函数返回值:\n";
    GeographicCoordiante coord4 = createObject();
    coord4.display();

    cout << "05)作为容器元素添加时:\n";
    GeographicCoordiante cwuahn("武汉",114.298569,30.584354);
    GeographicCoordiante cbeijing("北京",116.405289,39.904987);
    vector<GeographicCoordiante> vec;
    cout << "05-1)添加武汉:\n";
    vec.push_back(cwuahn);
    cout << "05-2)添加北京:\n";
    vec.push_back(cbeijing);

    return 0;
}