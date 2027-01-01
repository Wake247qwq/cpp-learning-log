#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct FlightParams
{
    double f;//焦距
    double miu;//像元尺寸
    int Width;//像素宽度
    int Height;//像素高度
    double FlightHeight;//航高
    double Length;//基线长度
    double Spacing;//航线间距
    string Name;//航测名称

};

void Calculate_and_Print(const FlightParams& params)
{
    //计算数据
    double GSD = params.FlightHeight * (params.miu * 1e-6) / (params.f * 1e-3) * 1e2;
    double W = GSD * params.Width;
    double L = GSD * params.Height;
    double overlap_long = L - params.Length / L * 100;
    double overlap_lat = W - params.Spacing / W * 100;

    //判断参数重叠度是否满足规范
    bool along = overlap_long >= 60.0;
    bool across = overlap_lat >= 40.0;

    //输出结果
    cout << "航测名称" << params.Name << endl;
    cout << "GSD=" << GSD <<endl;
    cout << "航向地面覆盖长度" << L << endl;
    cout << "旁向地面覆盖宽度" << W << endl;
    cout << "航向重叠度 overlap_long" << overlap_long << endl;
    cout << "旁向重叠度 overlap_lat" << overlap_lat << endl;
    cout << "航向是否合格：" << (along ? "是" : "否") << endl;
    cout << "旁向是否合格：" << (across ? "是" : "否") << endl;

    cout << "综合判断:" << (along && across ? "满足规范" : "不满足规范") << endl;

}

int main ()
{
    FlightParams surveys[] =
    {
        {
            35.0,
            4.5,
            5000,
            6000,
            300.0,
            70.0,
            120.0,
            "测区A"
        },

        {
            50.0,
            4.5,
            3000,
            4000,
            500.0,
            200.0,
            250.0,
            "测区 B"
        }
    };

    cout << fixed <<setprecision(2);

    for (const FlightParams& survey : surveys)
    {
        Calculate_and_Print(survey);
    }

    return 0;
}