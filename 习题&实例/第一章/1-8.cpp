#include <iostream>
#include <iomanip>
using namespace std;
int main()
{   //定义变量
    long p_dd = 0, p_mm = 0, p_ss = 0;
    long l_dd = 0, l_mm = 0, l_ss = 0;
    //输入数据
    cout << "请依次输入P点方位角的度、分、秒,数据之间用空格分隔" << endl;
    cin >> p_dd >> p_mm >> p_ss;
    cout << "请依次输入夹角L的度、分、秒,数据之间用空格分隔" << endl;
    cin>> l_dd >> l_mm >> l_ss;
    //转换数据
    long p_sec = p_dd * 3600 + p_mm * 60 + p_ss;
    long l_sec = l_dd * 3600 + l_mm * 60 + l_ss;
    int q_sec = p_sec + l_sec;
    //计算结果
    long q_dd = q_sec / 3600;
    long q_mm = (q_sec % 3600) / 60;
    long q_ss = q_sec % 60;
    //输出结果
    cout << "OQ方位角 = OP方位角 + L夹角 =" << q_dd << "度" << q_mm << "分" << q_ss << "秒" << endl;
    cout << "q_dd = " << q_dd << "  (度)" << endl;
    cout << "q_mm = " << q_mm << "  (分)" << endl;
    cout << "q_ss = " << q_ss << "  (秒)" << endl;

	return 0;
}   