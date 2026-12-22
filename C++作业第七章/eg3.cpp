#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;
struct Person
{
    int id;
    string name;
};

int main()
{
    vector<Person> people = { {3,"Alice"},{1,"Bob"},{4,"Charlie"},{2,"David"} };

    sort(people.begin(), people.end(),
        [](const Person& a, const Person& b) {return a.id > b.id; });
    cout << "按ID降序排序" << endl;
    for (const auto& p : people) cout << p.id << " ";
    cout << endl;

    auto it = std::find_if(people.begin(), people.end(),
        [](const Person& p) { return p.id == 2; });
    if (it != people.end()) {
        std::cout << "找到 ID 为 2 的人: " << it->name << "\n";
    }

    int name_length_limit = 4;
    int count = std::count_if(people.begin(), people.end(),
        [name_length_limit](const Person& p) {
            return p.name.length() > name_length_limit;
        });
    std::cout << "名字长度超过 " << name_length_limit << " 的人数: " << count << "\n";

    return 0;
}
