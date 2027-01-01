/*二、文本文件的写入：标准五步（PDF 第 94 页）
步骤
包含头文件 <fstream>
创建 ofstream 对象，关联文件名
用 is_open() 检查是否打开成功
用 << 写入数据
用 close() 关闭文件*/
#include <fstream>
#include <iostream>
using namespace std;

int main()
{
    // 文件的写入
    ofstream fout("students.txt");      // 创建/打开文件
    // **文件不存在就创建，已存在通常清空原有内容**。
    /*ofstream fout;
    fout.open("students.txt");*/

    if (!fout.is_open())                // 必须检查
    {
        cerr << "文件打开失败\n";
        return 1;
    }

    fout << "ID\tName\tScore\n";
    fout << "101\t张三\t95.5\n";
    fout << "102\t李四\t88.0\n";

    fout.close();    // 关闭，刷新缓冲区

    // 追加写入：ios::app
    ofstream app("students.txt",ios::app);
    if (!app.is_open())
    {
        cerr << "打开失败\n";
        return 1;
    }

    app << "103\t王五\t76.5\n";
    app << "104\t唐三\t83.5\n";
    app.close();

    // 文件的读取
    cout << "方式一: getline按行读取" << endl;
    ifstream fin("students.txt");
    if (!fin.is_open())
    {
        cerr << "打开失败\n";
        return 1;
    }

    string line;
    while (getline(fin,line))
    {
        cout << line << "\n";
    }

    fin.close();

    cout << "方式二: >> 按格式读取" << endl;
    struct Student
    {
        int id;
        string name;
        double score;
    };

    ifstream in("students.txt");
    if (!in.is_open())
    {
        cerr << "打开失败\n";
        return 1;
    }
    string header;
    getline(in,header);

    Student s;
    while (in >> s.id >> s.name >> s.score)
    {
        cout << s.id << " " << s.name << " " << s.score << endl;
    }
    in.close();


    return 0;
}