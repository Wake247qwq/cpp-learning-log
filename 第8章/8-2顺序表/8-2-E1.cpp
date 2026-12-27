#include <iostream>
#include <vector>
#include <stdexcept>
using namespace std;

void print(const vector<int>& v) {
    cout << "[ ";
    for (int x : v) cout << x << ' ';
    cout << "] size=" << v.size()
         << " capacity=" << v.capacity() << '\n';
}

int main() {
    vector<int> v = {10, 20, 30, 40, 50};

    v[1] = 99;                    // 下标访问：不检查越界
    v.at(2) = 77;                 // at：检查越界
    v.push_back(60);              // 尾部追加
    v.emplace_back(70);           // 尾部就地构造
    v.insert(v.begin() + 1, 15);  // 在下标 1 处插入 15
    v.erase(v.begin() + 3);       // 删除下标 3 处的元素

    print(v);                     // [ 10 15 99 40 50 60 70 ]

    for (int i = 0; i < static_cast<int>(v.size()); ++i) {
        if (v[i] == 99) {
            cout << "99 的下标是 " << i << '\n';
            break;
        }
    }

    try {
        cout << v.at(100) << '\n';
    } catch (const out_of_range&) {
        cout << "发生了越界异常\n";
    }

    vector<int> a;
    a.reserve(10);                // 只增加 capacity，不增加 size
    cout << "reserve 后: size=" << a.size()
         << ", capacity=" << a.capacity() << '\n';

    a.resize(3, 7);               // 真正加入 3 个元素，都是 7
    print(a);

    a.clear();                    // size 变为 0，capacity 通常不变
    print(a);

    cout << "--- 观察容量增长（具体数字由实现决定）---\n";
    vector<int> g;
    for (int i = 0; i < 6; ++i) {
        g.push_back(i);
        cout << "size=" << g.size()
             << " capacity=" << g.capacity() << '\n';
    }

    return 0;
}