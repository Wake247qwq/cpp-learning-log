#include <iostream>
#include <iomanip>
#include <string>
#include <algorithm>
#include <fstream>
using namespace std;

struct Grade
{
	int id;
	string name;
	int chinese;
	int math;
	int english;
	int physics;
	int chemistry;
	int biology;
	int total_scores;

};
int gradeCal(Grade & s)
	{
		int total_scores = s.chinese + s.math + s.english + s.physics + s.chemistry + s.biology;
		return total_scores;
	}

bool gradeCompare (const Grade& a,const Grade& b)
{
	if (a.total_scores != b.total_scores)
		return a.total_scores > b.total_scores;
	return a.math > b.math;

}

void gradeRanking(Grade grades[],int n)
{
	stable_sort(grades,grades + n,gradeCompare);
}
	
void outputGrade(ostream& os, Grade g[], int n)
{
	os << setw(5) << "考号"
		<< setw(5) << "姓名"
		<< setw(5) << "语文"
		<< setw(5) << "数学"
		<< setw(5) << "英语"
		<< setw(5) << "物理"
		<< setw(5) << "化学"
		<< setw(5) << "生物" << endl;

	for (int i = 0; i < n; i++)
	{
		os << setw(5) << g[i].id
			<< setw(5) << g[i].name
			<< setw(5) << g[i].chinese
			<< setw(5) << g[i].math
			<< setw(5) << g[i].english
			<< setw(5) << g[i].physics
			<< setw(5) << g[i].chemistry
			<< setw(5) << g[i].biology << endl;
	}
}

int main()
{

	Grade grades[10] =
	{
		{10001, "张一", 128, 141, 136, 95, 83, 88, 0},
		{10002, "张二", 125, 145, 132, 90, 88, 91, 0},
        {10003, "张三", 145, 124, 142, 74, 95, 92, 0},
        {10004, "张四", 132, 138, 135, 88, 76, 82, 0},
        {10005, "张五", 123, 110, 145, 90, 85, 87, 0},
        {10006, "张六", 134, 115, 125, 75, 84, 89, 0},
        {10007, "张七", 105, 132, 110, 96, 94, 89, 0},
        {10008, "张八",  98, 124, 136, 88, 79, 82, 0},
        {10009, "张九",  95, 118, 140, 85, 82, 80, 0},
        {10010, "张十", 138, 124, 125, 83, 85, 86, 0}
    };
	const int n = 10;

    // 第一步：逐个计算十名考生的总分
    for (int i = 0; i < n; ++i)
        gradeCal(grades[i]);

    // 打开题目指定的文本文件，准备写入结果
    ofstream fout("file_grade.txt");
    if (!fout.is_open())
    {
        cerr << "无法创建文件 file_grade.txt！" << endl;
        return 1;
    }

    // 第二步：输出计算总分后的成绩表（表1原始顺序）
    cout << "计算总分后的成绩表（表1原顺序）：" << endl;
    fout << "计算总分后的成绩表（表1原顺序）：" << endl;
    outputGrade(cout, grades, n);
    outputGrade(fout, grades, n);

    // 第三步：进行位次排序，并把排序后的结果继续写入同一文件
    gradeRanking(grades, n);

    cout << endl << "位次排序后的成绩表（总分降序，总分相同按数学降序）：" << endl;
    fout << endl << "位次排序后的成绩表（总分降序，总分相同按数学降序）：" << endl;
    outputGrade(cout, grades, n);
    outputGrade(fout, grades, n);

    fout.close();
    return 0;
}

