#include <iostream>
#include <iomanip>
#include <stdexcept>
#include <string>
using namespace std;

class DateTime
{
public:
    DateTime(); 
    DateTime(int y, int m, int d,                    
             int h = 0, int mi = 0, int s = 0);

    bool isLeapYear() const;                     

    void setYear(int y);
    void setMonth(int m);
    void setDay(int d);
    void setHour(int h);
    void setMinute(int mi);
    void setSecond(int s);

    int getYear()   const { return year; }
    int getMonth()  const { return month; }
    int getDay()    const { return day; }
    int getHour()   const { return hour; }
    int getMinute() const { return minute; }
    int getSecond() const { return second; }

    void display() const;            

private:
    bool isValidateDate() const;          

    static bool isLeap(int y);                    
    static int  daysInMonth(int y, int m);           
    static void check(bool ok, const string& what);   

    int year, month, day;
    int hour, minute, second;
};


bool DateTime::isLeap(int y)
{
    
    return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}

bool DateTime::isLeapYear() const
{
    return isLeap(year);
}

int DateTime::daysInMonth(int y, int m)
{
    static const int days[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2) return isLeap(y) ? 29 : 28;    
    return days[m - 1];
}

void DateTime::check(bool ok, const string& what)
{
    if (!ok) throw invalid_argument("非法的日期时间：" + what);
}


bool DateTime::isValidateDate() const
{
    if (month < 1 || month > 12)   return false;
    if (day   < 1 || day > daysInMonth(year, month)) return false;
    if (hour  < 0 || hour   > 23)  return false;
    if (minute < 0 || minute > 59) return false;
    if (second < 0 || second > 59) return false;
    return true;
}


DateTime::DateTime()
    : year(1970), month(1), day(1), hour(0), minute(0), second(0)
{
}

DateTime::DateTime(int y, int m, int d, int h, int mi, int s)
    : year(y), month(m), day(d), hour(h), minute(mi), second(s)
{
    check(isValidateDate(), "构造参数越界或日期不存在");
}


void DateTime::setYear(int y)
{
    int old = year; year = y;
    if (!isValidateDate()) { year = old; throw invalid_argument("年份非法（如 2 月 29 日改到平年）"); }
}

void DateTime::setMonth(int m)
{
    int old = month; month = m;
    if (!isValidateDate()) { month = old; throw invalid_argument("月份必须在 1~12 之间"); }
}

void DateTime::setDay(int d)
{
    int old = day; day = d;
    if (!isValidateDate()) { day = old; throw invalid_argument("日期超出该月天数"); }
}

void DateTime::setHour(int h)
{
    int old = hour; hour = h;
    if (!isValidateDate()) { hour = old; throw invalid_argument("小时必须在 0~23 之间"); }
}

void DateTime::setMinute(int mi)
{
    int old = minute; minute = mi;
    if (!isValidateDate()) { minute = old; throw invalid_argument("分钟必须在 0~59 之间"); }
}

void DateTime::setSecond(int s)
{
    int old = second; second = s;
    if (!isValidateDate()) { second = old; throw invalid_argument("秒必须在 0~59 之间"); }
}


void DateTime::display() const
{
    cout << setfill('0')
         << setw(4) << year   << '-'
         << setw(2) << month  << '-'
         << setw(2) << day    << 'T'
         << setw(2) << hour   << ':'
         << setw(2) << minute << ':'
         << setw(2) << second
         << setfill(' ') << endl;
}


int main()
{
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
    DateTime a(2024, 1, 1), b(1900, 1, 1), c2(2000, 1, 1), d2(2023, 1, 1);
    cout << "2024: " << boolalpha << a.isLeapYear()
         << " | 1900: " << b.isLeapYear()
         << " | 2000: " << c2.isLeapYear()
         << " | 2023: " << d2.isLeapYear() << noboolalpha << endl;
    cout << "（1900 能被 4 整除但被 100 整除，不是闰年；2000 能被 400 整除，是闰年）" << endl;

    cout << "\n-- getter / setter --" << endl;
    DateTime t(2024, 2, 29, 23, 59, 59);
    t.display();
    cout << "年=" << t.getYear() << " 月=" << t.getMonth() << " 日=" << t.getDay()
         << " 时=" << t.getHour() << " 分=" << t.getMinute() << " 秒=" << t.getSecond() << endl;

    try {
        t.setDay(31);             
    } catch (const exception& e) {
        cout << "setDay(31) 被拒绝：" << e.what() << endl;
    }
    try {
        t.setYear(2023);              } catch (const exception& e) {
        cout << "setYear(2023) 被拒绝：" << e.what() << endl;
        t.display();     
    }

    return 0;
}
