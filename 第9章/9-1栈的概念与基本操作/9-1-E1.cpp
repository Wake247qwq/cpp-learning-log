#include <iostream>
using namespace std;

class SeqStack
{
private:
    static constexpr int MAX = 100;
    int data[MAX];
    int top;
public:
    SeqStack() : top(-1) {}
    bool empty() const {return top == -1;}
    bool isFull() const { return top == MAX - 1; }
    int size() const { return top + 1; }

    bool push(int x) {
        if (isFull()) return false;   // 上溢
        data[++top] = x;
        return true;
    }

     bool pop(int&x) {
        if (empty()) return false;  // 下溢
        x = data[top--];
        return true;
    }

    bool getTop(int& x) const {
        if (empty()) return false;
        x = data[top];
        return true;
    }


};

int main() {
    SeqStack s;

    s.push(10);
    s.push(20);
    s.push(30);

    int x;
    s.getTop(x);
    cout << "top=" << x << ", size=" << s.size() << endl;

    while (s.pop(x)) {
        cout << x << " ";
    }
    cout << endl;

    cout << boolalpha << s.empty() << ", " << s.pop(x) << endl;

    return 0;
}

