#include <fstream>
#include <iostream>
#include <string>
using namespace std;

struct Student
{
    int id;
    string name;
    double score;
};

struct Person
{
    char name[50];
    int age;
};

int main()
{
    // ========== 1. 文本写入：默认会创建/清空 students.txt ==========
    ofstream fout("students.txt");
    if (!fout.is_open())
    {
        cerr << "students.txt 打开失败（写）\n";
        return 1;
    }

    fout << "ID\tName\tScore\n";
    fout << "101\t张三\t95.5\n";
    fout << "102\t李四\t88.0\n";
    fout.close();

    // ========== 2. 追加写入 ==========
    ofstream app("students.txt", ios::app);
    if (!app.is_open())
    {
        cerr << "students.txt 打开失败（追加）\n";
        return 1;
    }

    app << "103\t王五\t76.5\n";
    app.close();

    // ========== 3. 按行读取：getline ==========
    cout << "===== 按行读取 =====\n";
    ifstream fin("students.txt");
    if (!fin.is_open())
    {
        cerr << "students.txt 打开失败（读）\n";
        return 1;
    }

    string line;
    while (getline(fin, line))
    {
        cout << line << '\n';
    }
    fin.close();

    // ========== 4. 按格式读取：>> ==========
    cout << "\n===== 格式化读取学生记录 =====\n";
    ifstream in("students.txt");
    if (!in.is_open())
    {
        cerr << "students.txt 打开失败（格式化读）\n";
        return 1;
    }

    string header;
    getline(in, header);              // 跳过表头

    Student s;
    while (in >> s.id >> s.name >> s.score)
    {
        cout << s.id << ' ' << s.name << ' ' << s.score << '\n';
    }
    in.close();

    // ========== 5. 二进制写入与读取 ==========
    Person p1 = {"Alice", 30};

    ofstream bout("data.bin", ios::out | ios::binary);
    if (!bout.is_open())
    {
        cerr << "data.bin 打开失败（二进制写）\n";
        return 1;
    }

    bout.write(reinterpret_cast<const char*>(&p1), sizeof(Person));
    bout.close();

    Person p2{};                       // 零初始化，避免垃圾值
    ifstream bin("data.bin", ios::in | ios::binary);
    if (!bin.is_open())
    {
        cerr << "data.bin 打开失败（二进制读）\n";
        return 1;
    }

    bin.read(reinterpret_cast<char*>(&p2), sizeof(Person));
    if (bin.gcount() != static_cast<streamsize>(sizeof(Person)))
    {
        cerr << "读取不完整\n";
        return 1;
    }
    bin.close();

    cout << "\n===== 二进制读取结果 =====\n";
    cout << p2.name << ' ' << p2.age << '\n';

    return 0;
}
