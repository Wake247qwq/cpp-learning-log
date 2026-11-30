#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>
using namespace std;

struct Grade
{
    int    ID;          
    string name;       
    int    chinese;     
    int    math;        
    int    english;  
    int    physics; 
    int    chemistry;  
    int    biology;    
    int    totalScores; 
};

void gradeCal(Grade& s)
{
    s.totalScores = s.chinese + s.math + s.english
                  + s.physics + s.chemistry + s.biology;
}

void gradeCal(Grade s[], int n)
{
    for (int i = 0; i < n; ++i)
        gradeCal(s[i]);
}

void gradeRanking(Grade s[], int n)
{
    sort(s, s + n, [](const Grade& a, const Grade& b) {
        if (a.totalScores != b.totalScores)
            return a.totalScores > b.totalScores;
        return a.math > b.math;
    });
}

int dispWidth(const string& s)
{
    int w = 0;
    for (size_t i = 0; i < s.size(); ++i) {
        unsigned char c = static_cast<unsigned char>(s[i]);
        if (c < 0x80) {
            w += 1;
        } else if (c >= 0xC0) {  
            w += 2;
            if (c >= 0xE0) ++i;  
            if (c >= 0xF0) ++i;
            ++i;
        }
    }
    return w;
}

void printCell(const string& text, int width, bool rightAlign = false)
{
    int pad = width - dispWidth(text);
    if (pad < 0) pad = 0;
    string space(static_cast<size_t>(pad), ' ');
    if (rightAlign) cout << space << text;  
    else            cout << text << space;  
    cout << ' ';
}

void printTable(const Grade s[], int n, bool showRank)
{
    if (showRank) printCell("位次", 5);
    printCell("考号", 5);
    printCell("姓名", 5);
    printCell("语文", 5);
    printCell("数学", 5);
    printCell("英语", 5);
    printCell("物理", 5);
    printCell("化学", 5);
    printCell("生物", 5);
    printCell("总分", 5);
    cout << '\n';
    int rank = 0;
    for (int i = 0; i < n; ++i) {
       
        bool tied = i > 0
                 && s[i].totalScores == s[i - 1].totalScores
                 && s[i].math        == s[i - 1].math;
        if (!tied) rank = i + 1;
        if (showRank) printCell(to_string(rank), 5, true);
        printCell(to_string(s[i].ID), 5, true);
        printCell(s[i].name, 5);
        printCell(to_string(s[i].chinese), 5, true);
        printCell(to_string(s[i].math), 5, true);
        printCell(to_string(s[i].english), 5, true);
        printCell(to_string(s[i].physics), 5, true);
        printCell(to_string(s[i].chemistry), 5, true);
        printCell(to_string(s[i].biology), 5, true);
        printCell(to_string(s[i].totalScores), 5, true);
        cout << '\n';
    }
}
int main()
{
  
    Grade s[10] = {
        {10001, "张一", 128, 141, 136, 95, 83, 88, 0},
        {10002, "张二", 125, 145, 132, 90, 88, 91, 0},
        {10003, "张三", 145, 124, 142, 74, 95, 92, 0},
        {10004, "张四", 132, 138, 135, 88, 76, 82, 0},
        {10005, "张五", 123, 110, 145, 90, 85, 87, 0},
        {10006, "张六", 134, 115, 125, 75, 84, 89, 0},
        {10007, "张七", 105, 132, 110, 96, 94, 89, 0},
        {10008, "张八",  98, 124, 136, 88, 79, 82, 0},
        {10009, "张九",  95, 118, 140, 85, 82, 80, 0},
        {10010, "张十", 138, 124, 125, 83, 85, 86, 0},
    };
    const int n = sizeof(s) / sizeof(s[0]);
    gradeCal(s, n);
    cout << "表 4.9.2 高考考生成绩信息表（总分已计算）\n";
    printTable(s, n, false);
    gradeRanking(s, n);
    cout << "\n位次排序后的考生信息\n";
    printTable(s, n, true);
    return 0;
}