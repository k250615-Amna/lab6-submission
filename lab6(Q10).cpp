#include <iostream>
using namespace std;

// lab task access modifier

class Employee {
public:
    string name;        
protected:
    int salary;          
private:
    int employeeID;      

public:
    Employee() {
        name = "";
        salary = 0;
        employeeID = 0;
    }

    void setEmployeeID(int id) { employeeID = id; }
    int getEmployeeID() { return employeeID; }

    void showBaseInfo() {
        cout << "Name: " << name << ", Salary: " << salary 
             << ", Employee ID: " << employeeID << endl;
    }
};

// Public inheritance
class PublicEmployee : public Employee {
public:
    void show() {
        cout << "PublicEmployee can access name: " << name << endl;
        cout << "PublicEmployee can access salary: " << salary << endl;
       
    }
};

// Protected inheritance
class ProtectedEmployee : protected Employee {
public:
    void show() {
        cout << "ProtectedEmployee can access name: " << name << endl;
        cout << "ProtectedEmployee can access salary: " << salary << endl;
        
    }
};

// Private inheritance
class PrivateEmployee : private Employee {
public:
    void show() {
        cout << "PrivateEmployee can access name: " << name << endl;
        cout << "PrivateEmployee can access salary: " << salary << endl;
  
    }
};

int main() {
    PublicEmployee pd;
    pd.name = "Maleeha";
    pd.show();
    cout << "Accessing name from main via PublicEmployee: " << pd.name << endl;
  

    ProtectedEmployee protd;
    protd.show();
   

    PrivateEmployee privd;
    privd.show();
  

    return 0;
}
