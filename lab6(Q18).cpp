#include <iostream>
using namespace std;
//single inheritance lab task

class Employee {
public:
    int ID;
    double salary;

    void showEmployee() {
        cout << "Employee ID: " << ID << ", Salary: " << salary << endl;
    }
};


class Manager : public Employee {
public:
    double bonus;

    void showManager() {
        cout << "Manager ID: " << ID << ", Base Salary: " << salary
             << ", Bonus: " << bonus
             << ", Total Salary: " << (salary + bonus) << endl;
    }
};

int main() {
    Manager m1;
    m1.ID = 101;
    m1.salary = 50000;
    m1.bonus = 10000;

    cout << "Employee Info:" << endl;
    m1.showEmployee();  
    cout << "Manager Info:" << endl;
    m1.showManager();   

    return 0;
}
