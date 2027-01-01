#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <string>
using namespace std;

class DateTime
{
public:
    DateTime() : year(1970), month(1), day(1), hour(0), minute(0), second(0) {}
    DateTime(int y, int m, int d, int h = 0, int mi = 0, int s = 0);

    bool isLeapYear() const { return isLeap(year); }

    void setYear(int y)   { trySet(year, y, "年份非法（如 2 月 29 日改到平年）"); }
    void setMonth(int m)  { trySet(month, m, "月份必须在 1~12 之间"); }
    void setDay(int d)    { trySet(day, d, "日期超出该月天数"); }
    void setHour(int h)   { trySet(hour, h, "小时必须在 0~23 之间"); }
    void setMinute(int mi){ trySet(minute, mi, "分钟必须在 0~59 之间"); }
    void setSecond(int s) { trySet(second, s, "秒必须在 0~59 之间"); }

    int getYear()   const { return year; }
    int getMonth()  const { return month; }
    int getDay()    const { return day; }
    int getHour()   const { return hour; }
    int getMinute() const { return minute; }
    int getSecond() const { return second; }

    void display() const;

private:
    bool isValidateDate() const;
    static bool isLeap(int y) { return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0); }
    static int  daysInMonth(int y, int m);
    static void check(bool ok, const string& what) {
        if (!ok) throw invalid_argument("非法的日期时间：" + what);
    }
    void trySet(int& member, int newValue, const string& errorMsg); // 提取的辅助函数

    int year, month, day;
    int hour, minute, second;
};

// --- 实现部分 ---

int DateTime::daysInMonth(int y, int m) {
    static const int days[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2 && isLeap(y)) return 29;
    return days[m];
}

bool DateTime::isValidateDate() const {
    if (month < 1 || month > 12) return false;
    if (day < 1 || day > daysInMonth(year, month)) return false;
    if (hour < 0 || hour > 23) return false;
    if (minute < 0 || minute > 59) return false;
    if (second < 0 || second > 59) return false;
    return true;
}

DateTime::DateTime(int y, int m, int d, int h, int mi, int s)
    : year(y), month(m), day(d), hour(h), minute(mi), second(s)
{
    check(isValidateDate(), "构造参数越界或日期不存在");
}

void DateTime::trySet(int& member, int newValue, const string& errorMsg) {
    int old = member;
    member = newValue;
    if (!isValidateDate()) {
        member = old;
        throw invalid_argument(errorMsg);
    }
}

void DateTime::display() const {
    cout << setfill('0')
         << setw(4) << year   << '-'
         << setw(2) << month  << '-'
         << setw(2) << day    << 'T'
         << setw(2) << hour   << ':'
         << setw(2) << minute << ':'
         << setw(2) << second
         << setfill(' ') << endl;
}

// --- 测试部分 ---

int main() {
    cout << "===== 第 1 题：DateTime =====" << endl;

    struct Case { int y, m, d, h, mi, s; const char* tag; };
    Case cases[] = {
        {2024,  2, 30,  8, 30,  0, "2024-02-30（2 月没有 30 日）"},
        {2024,  2, 29, 14, 20, 10, "2024-02-29（闰年合法）"},
        {2025, 13,  5,  9,  0,  0, "2025-13-05（13 月不存在）"},
    };

    for (const auto& c : cases) {
        cout << "构造 [" << c.tag << "] ... ";
        try {
            DateTime dt(c.y, c.m, c.d, c.h, c.mi, c.s);
            cout << "成功 -> ";
            dt.display();
        } catch (const exception& e) {
            cout << "失败 -> " << e.what() << endl;
        }
    }

    cout << "\n-- 默认构造 --" << endl;
    DateTime epoch;
    epoch.display();                

    cout << "\n-- 闰年判断 isLeapYear() --" << endl;
    DateTime t(2024, 1, 1);
    cout << "2024: " << boolalpha << t.isLeapYear();
    t.setYear(1900); cout << " | 1900: " << t.isLeapYear();
    t.setYear(2000); cout << " | 2000: " << t.isLeapYear();
    t.setYear(2023); cout << " | 2023: " << t.isLeapYear() << noboolalpha << endl;
    cout << "（1900 不是闰年；2000 是闰年）" << endl;

    cout << "\n-- getter / setter --" << endl;
    DateTime t2(2024, 2, 29, 23, 59, 59);
    t2.display();
    cout << "年=" << t2.getYear() << " 月=" << t2.getMonth() << " 日=" << t2.getDay()
         << " 时=" << t2.getHour() << " 分=" << t2.getMinute() << " 秒=" << t2.getSecond() << endl;

    try { t2.setDay(31); } 
    catch (const exception& e) { cout << "setDay(31) 被拒绝：" << e.what() << endl; }

    try { t2.setYear(2023); } 
    catch (const exception& e) {
        cout << "setYear(2023) 被拒绝：" << e.what() << endl;
        t2.display(); // 证明没有回滚前的脏数据
    }

    return 0;
}
