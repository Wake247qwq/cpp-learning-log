#include <iostream>
#include <iomanip>
#include <vector>
#include <memory>
#include <string>
using namespace std;

class Employee
{
protected:
    string name;
    int ID;

public:
    Employee(const string& n, int id) : name(n), ID(id) {}
    virtual ~Employee() = default;

    // 纯虚函数
    virtual double calculateSalary() const = 0;
    string getName() const {return name;}

};
// 全职员工
class FullTimeEmployee : public Employee
{
private:
    double monthlySalary;

public:
    FullTimeEmployee(const string& n, int id, double ms)
        : Employee(n,id), monthlySalary(ms) {}

    double calculateSalary() const override
    {
        return monthlySalary;
    }
};
// 兼职员工
class PartTimeEmployee : public Employee
{
private:
    double hourlyRate;
    double hoursWorked;

public:
    PartTimeEmployee(const string& n,int id,double hr,double hw)
        : Employee(n,id), hourlyRate(hr), hoursWorked(hw) {}
    
    double calculateSalary() const override
    {
        return hourlyRate * hoursWorked;
    }
};
// 实习生
class Intern : public Employee
{
private:
    double dailyAllowance;
    int days;

public:
    Intern(const string& n, int i, double allowance, int d)
        : Employee(n, i), dailyAllowance(allowance), days(d) {}

    double calculateSalary() const override
    {
        return dailyAllowance * days;
    }
};
// 1.裸指针写法
void calculatePayrollv1(const vector<Employee*>& emps1)
{
    for (Employee* emp : emps1)
    {
        cout << emp->getName() << " 的工资: "
             << emp->calculateSalary() << "\n";
    }
}
// 2.智能指针写法
void calculateSalsaryv2(const vector<unique_ptr<Employee>>& emps2)
{
    for (const auto& emp : emps2)
    {
        cout << emp->getName() << " 的工资: "
             << emp->calculateSalary() << '\n'; 
    }
}


int main()
{
    cout << "裸指针写法\n";
    vector<Employee*> emps1 = 
    {
    new FullTimeEmployee("张三",1,8000.0),
    new PartTimeEmployee("李四", 2, 60.0, 50.0),
    new Intern("王五", 3, 100.0, 20)
    };
    /*vector<Employee*> emps1;
    emps1.push_back(new FullTimeEmployee("张三", 1, 8000.0));
    emps1.push_back(new PartTimeEmployee("李四", 2, 60.0, 50.0));
    emps1.push_back(new Intern("王五", 3, 100.0, 20));*/

    calculatePayrollv1(emps1);
    for(Employee* emp : emps1)
        delete emp;


    cout << "2.智能指针写法\n";
    vector<unique_ptr<Employee>> emps2;
    // unique_ptr 不能用 { ... } 初始化列表，只能逐个 push_back/emplace_back
    emps2.push_back(make_unique<FullTimeEmployee>("张三", 1, 8000.0));
    emps2.push_back(make_unique<PartTimeEmployee>("李四", 2, 60.0, 50.0));
    emps2.push_back(make_unique<Intern>("王五", 3, 100.0, 20));
    

    calculateSalsaryv2(emps2);

    return 0;

}