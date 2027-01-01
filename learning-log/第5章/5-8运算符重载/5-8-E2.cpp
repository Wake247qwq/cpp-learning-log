#include <iostream>
using namespace std;

class MyArray {
private:
    int* data;
    int size;
public:
    MyArray(int n = 0) : size(n) {
        data = (n > 0) ? new int[n]() : nullptr;
    }

    // 拷贝构造函数（深拷贝）
    MyArray(const MyArray& other) : size(other.size) {
        data = (size > 0) ? new int[size] : nullptr;
        for (int i = 0; i < size; i++) data[i] = other.data[i];
    }

    // 1. 重载赋值 = ：解决浅拷贝导致的双重 delete
    MyArray& operator=(const MyArray& other) {
        if (this == &other) return *this; // 自赋值检查：a = a
        delete[] data;                    // 释放旧内存
        size = other.size;
        data = (size > 0) ? new int[size] : nullptr;
        for (int i = 0; i < size; i++) data[i] = other.data[i];
        return *this;
    }

    // 2. 重载下标 []：让对象像数组一样用 arr[i]
    int& operator[](int i) {
        return data[i]; // 返回引用，才能写 arr[i] = 10
    }

    // const 版本，供 const 对象读取
    const int& operator[](int i) const {
        return data[i];
    }

    ~MyArray() {
        delete[] data;
    }
};

int main() {
    MyArray a(3);
    a[0] = 10; // 调用非 const operator[]
    a[1] = 20;
    a[2] = 30;

    MyArray b;
    b = a;     // 调用 operator=，深拷贝
    b[0] = 99; // 改 b 不影响 a

    cout << a[0] << " " << b[0] << endl; // 10 99
    return 0;
}