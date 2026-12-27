#include <iostream>
#include <list>
#include <algorithm>
#include <iterator>
using namespace std;

void print(const list<int>& l) {
    cout << "[ ";
    for (int x : l) cout << x << ' ';
    cout << "] size=" << l.size() << '\n';
}

int main() {
    list<int> a = {10, 20, 30, 40, 50};

    cout << "front=" << a.front()
         << ", back=" << a.back() << '\n';

    a.push_front(5);
    a.push_back(60);
    print(a);                 // [ 5 10 20 30 40 50 60 ]

    auto it = find(a.begin(), a.end(), 30);
    if (it != a.end()) {
        it = a.insert(it, 25);     // 在 30 前插入 25
        cout << "insert returned " << *it << '\n';

        it = a.erase(it);          // 删除 25，it 指向 30
        cout << "after erase, *it=" << *it << '\n';
    }

    a.pop_front();            // 删除 5
    a.pop_back();             // 删除 60
    print(a);                 // [ 10 20 30 40 50 ]

    list<int> r = {1, 2, 2, 3, 2, 4};
    r.remove(2);
    print(r);                 // [ 1 3 4 ]

    list<int> u = {1, 1, 2, 2, 3, 1, 1};
    u.unique();
    print(u);                 // [ 1 2 3 1 ]

    list<int> x = {3, 1, 2};
    list<int> y = {6, 4, 5};
    x.sort();
    y.sort();
    x.merge(y);
    print(x);                 // [ 1 2 3 4 5 6 ]
    cout << "y.size()=" << y.size() << '\n';  // 0

    x.reverse();
    print(x);                 // [ 6 5 4 3 2 1 ]

    list<int> dst = {1, 4};
    list<int> src = {2, 3};
    auto pos = dst.begin();
    advance(pos, 1);          // pos 指向 4
    dst.splice(pos, src);     // 把 src 搬到 4 前面
    print(dst);               // [ 1 2 3 4 ]
    print(src);               // [ ] size=0

    return 0;
}