#include <iostream>
using namespace std;
//introduction lab task

class Person {
public:
    string name;
    int age;

    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};


class Student : public Person {
public:
    int rollNumber;

    void displayStudent() {
      
        displayInfo();
        cout << "Roll Number: " << rollNumber << endl;
    }
};

int main() {
   
    Student s1;
    s1.name = "Amna";
    s1.age = 20;
    s1.rollNumber = 101;

    s1.displayStudent();

    return 0;
}
