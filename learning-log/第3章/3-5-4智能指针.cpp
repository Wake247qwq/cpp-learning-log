// 智能指针是 C++ 标准库提供的“指针包装类”。
// 它像普通指针一样可以访问对象，但会在合适的时候自动释放动态内存，避免忘记 delete。
#include <iostream>
#include <memory>
using namespace std;

int main()
{
    //智能指针
    unique_ptr<int> p = make_unique<int>(10);
    cout << *p << endl;
    

    // 1.unique_ptr独占指针
    // 同一时刻只能有一个 unique_ptr 管理同一块内存。

    unique_ptr<int> number = make_unique<int>(100);
    cout << *number << endl;    // 100
    
    // unique_ptr 不能复制：
    unique_ptr<int> p1 = make_unique<int>(10);
    // unique_ptr<int> p2 = p1; // 错误，不能复制

    // 但可以转移所有权：
    unique_ptr<int> p2 = move(p1);
    if (p1 == nullptr)
    {
        cout << "p1已经为空" << endl;
    }
    cout << *p2 << endl;    //10

    // 管理结构体对象
    struct Point
    {
        double x;
        double y;
    };

    unique_ptr<Point> point = make_unique<Point>(Point{114.31,30.52});
    cout << "x = " << point->x << endl;
    cout << "y = " << point->y << endl;

    // 管理动态数组
    unique_ptr<int[]> numbers = make_unique<int[]>(5);
    for (int i = 0; i < 5; i++)
    {
        numbers[i] = (i+1) * 10;
    }
    for (int i = 0;i < 5;i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;
    // unique_ptr<int[]> 离开作用域时会自动执行类似 delete[] 的操作。

    //2.shared_ptr 共享指针
    shared_ptr<int> first = make_shared<int>(100);
    shared_ptr<int> second = first;
    shared_ptr<int> third = first;
    cout << "引用数量：" << first.use_count() << endl;  //3

    second.reset();     //销毁
    cout << "reset 后数量：" << first.use_count() << endl; // 2

    //共享结构体对象
    shared_ptr<Point> first1 =
        make_shared<Point>(Point{114.31, 30.52});
    shared_ptr<Point> second1 = first1;
    second1->x = 115.0;
    cout << first1->x << endl; // 115

    //3.weak_ptr 弱引用指针
    // weak_ptr 只观察 shared_ptr 管理的对象，不增加引用计数。
    shared_ptr<int> shared = make_shared<int>(100);
    weak_ptr<int> weak = shared;
    cout << shared.use_count() << endl; // 1

    // weak_ptr 不能直接解引用：
    // cout << *weak; // 错误
    // 必须使用 lock() 转成 shared_ptr：
    shared_ptr<int> temporary = weak.lock();
    if (temporary != nullptr)
    {
        cout << *temporary << endl; // 100
    }

    if (auto temporary = weak.lock())
    {
        cout << *temporary << endl;
    }








    return 0;
}
