// 第 6 题：智能指针管理航测任务
#include <iostream>
#include <memory>
#include <string>
using namespace std;

struct FlightTask
{
    int id = 0;
    string name;
    double progress = 0.0;
};

// 1. 引用参数：函数内改的就是本体
void updateProgress(FlightTask &task, double value)
{
    if (value < 0.0) value = 0.0;
    if (value > 100.0) value = 100.0;
    task.progress = value;
}

// 2. const 引用：只读，且不拷贝 name 这个 string
void printTask(const FlightTask &task)
{
    cout << "  #" << task.id << ' ' << task.name
         << "，进度 " << task.progress << "%" << endl;
}

int main()
{
    cout << fixed;
    cout.precision(1);

    cout << "[1] make_unique：独占的航测任务" << endl;
    auto solo = make_unique<FlightTask>(); // 3. 堆上创建一个任务
    solo->id = 1;
    solo->name = "东部测区航拍";
    updateProgress(*solo, 65.5); // 4. 解引用得到对象，用引用参数修改
    printTask(*solo);

    cout << "[2] make_shared：共享的航测任务" << endl;
    auto owner = make_shared<FlightTask>(); // 5. 创建共享任务
    owner->id = 2;
    owner->name = "西部测区航拍";
    owner->progress = 20.0;

    // 6. 三个共享指针指向同一个任务
    auto s1 = owner;
    auto s2 = owner;
    auto s3 = owner;
    cout << "  建立 3 个副本后 use_count = " << owner.use_count() << endl;

    // 7. weak_ptr 观察，不增加引用计数
    weak_ptr<FlightTask> observer = owner;
    cout << "  weak_ptr 观察后 use_count = " << owner.use_count()
         << "，expired = " << boolalpha << observer.expired() << noboolalpha << endl;

    // 8. 依次 reset，观察 expired 的变化
    cout << "[3] 依次 reset，观察 expired" << endl;
    s1.reset();
    cout << "  s1.reset()        use_count = " << owner.use_count()
         << "，expired = " << boolalpha << observer.expired() << noboolalpha << endl;
    s2.reset();
    cout << "  s2.reset()        use_count = " << owner.use_count()
         << "，expired = " << boolalpha << observer.expired() << noboolalpha << endl;
    s3.reset();
    cout << "  s3.reset()        use_count = " << owner.use_count()
         << "，expired = " << boolalpha << observer.expired() << noboolalpha << endl;

    if (auto locked = observer.lock()) // 对象还在，可以临时提升为 shared_ptr
        printTask(*locked);

    owner.reset(); // 最后一个持有者放手，对象才真正销毁
    cout << "  owner.reset()     use_count = " << owner.use_count()
         << "，expired = " << boolalpha << observer.expired() << noboolalpha << endl;

    if (auto locked = observer.lock())
        printTask(*locked);
    else
        cout << "  对象已释放，lock() 返回空指针" << endl;

    // 9. 全程没有出现一次 delete
    return 0;
}
