#include <iostream>
using namespace std;
// lab task virtual inheritance

class Person {
public:
    void show() {
        cout << "Person" << endl;
    }
};


class Student : virtual public Person {};

class Employee : virtual public Person {};

class TeachingAssistant : public Student, public Employee {};

int main() {
    TeachingAssistant ta;

   
    ta.show();

    
    cout << "Address via Student path: " << (Person*) &ta << endl;
    cout << "Address via Employee path: " << (Person*) &ta << endl;

    return 0;
}
