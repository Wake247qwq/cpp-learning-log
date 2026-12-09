#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Rectangle
{
public:

    Rectangle(int w, int h, const string& c);

  
    Rectangle(int w, int h);

    explicit Rectangle(int size);

    void display() const;    

private:
    int    width;
    int    height;
    string color;
};


Rectangle::Rectangle(int w, int h, const string& c)
    : width(w), height(h), color(c)
{
    if (width <= 0 || height <= 0)
        throw invalid_argument("矩形的宽和高必须是正整数");

    cout << "创建了" << color << "的矩形" << width << "×" << height << endl;
}

Rectangle::Rectangle(int w, int h)
    : Rectangle(w, h, "黑色")
{
    cout << "  → 未指定颜色，已默认使用黑色" << endl;
}


Rectangle::Rectangle(int size)
    : Rectangle(size, size, "灰色")
{
    cout << "  → 单参数构造：构建的是 " << size << "×" << size << " 的正方形" << endl;
}

void Rectangle::display() const
{
    cout << "  矩形信息：宽=" << width
         << "，高=" << height
         << "，颜色=" << color << endl;
}

int main()
{
    cout << "===== 第 2 题：Rectangle =====" << endl;

    cout << "\n[1] r1(10, 5, \"红\") —— 直接调用三参数核心构造" << endl;
    Rectangle r1(10, 5, "红");
    r1.display();

    cout << "\n[2] r2(8, 6) —— 双参数委托构造，默认黑色" << endl;
    Rectangle r2(8, 6);
    r2.display();

    cout << "\n[3] r3(7) —— 单参数委托构造，灰色正方形" << endl;
    Rectangle r3(7);
    r3.display();

    cout << "\n[4] 非法参数测试：构造 (0, 5) 应抛异常" << endl;
    try {
        Rectangle bad(0, 5);
    } catch (const exception& e) {
        cout << "  捕获异常：" << e.what() << endl;
    }

    return 0;
}
