#include <iostream>
#include <iomanip>
#include <array>
#include <string>
#include <vector>
#include <utility>
#include <tuple>
#include <memory>
#include <cmath>

using namespace std;

struct FlightTask
{
    int id;
    string name;
    double progress;
};

void updateProgress(FlightTask &Task,double value)
{
    if (value < 0.0) value = 0.0;   //如果if后面只有一行代码，{}可以省略
    if (value > 100.0) value = 100.0;
    Task.progress = value;
}

void printTask(const FlightTask &task)
{
    cout << " #" << task.id << " " << task.name
         << ",进度 " << task.progress << "%" << endl;
}

int main()
{
    cout << fixed << setprecision(1);

    cout << "[1] make_unique: 独占的航测任务" << endl;
    auto solo = make_unique<FlightTask>();
    solo->id = 1;
    solo->name = "东部测区航拍";
    updateProgress(*solo,65.5);
    printTask(*solo);

    cout << "[2] make_shared: 共享的航测任务" << endl;
    shared_ptr owner = make_shared<FlightTask>();   //创建共享任务
    owner->id = 2;
    owner->name = "西部测区航拍";
    owner->progress = 20.0;

    // 三个共享指针指向同一个任务
    auto s1 = owner;
    auto s2 = owner;
    auto s3 = owner;
    cout << "建立3个副本后 use_count = " << owner.use_count() << endl;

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

