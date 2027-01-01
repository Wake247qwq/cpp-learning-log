#include <iostream>
using namespace std;

int factorial(int n) {
    // 1. 终止条件
    if (n <= 1) {
        return 1;
    }
    // 2. 递推关系
    return n * factorial(n - 1);
}

int main() {
    cout << "5 的阶乘是: " << factorial(5) << endl; // 输出 120
    return 0;
}