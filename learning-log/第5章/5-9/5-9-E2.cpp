#include <fstream>
#include <iostream>
using namespace std;

struct Person
{
    char name[50];
    int age;
};

int main()
{
    Person p1 = {"Alice", 30};

    ofstream fout("data.bin", ios::out | ios::binary);
    if (!fout.is_open()) return 1;
    fout.write(reinterpret_cast<const char*>(&p1), sizeof(Person));
    fout.close();

    Person p2{};                               // 零初始化
    ifstream fin("data.bin", ios::in | ios::binary);
    if (!fin.is_open()) return 1;

    fin.read(reinterpret_cast<char*>(&p2), sizeof(Person));
    if (fin.gcount() != static_cast<streamsize>(sizeof(Person)))
    {
        cerr << "读取不完整\n";
        return 1;
    }
    fin.close();

    cout << p2.name << ' ' << p2.age << '\n';  // Alice 30
    return 0;
}