#include <iostream>
using namespace std;

// -------------------------
// Base class: Person
// -------------------------
class Person {
public: // public member
    string name;
protected: // protected member
    int age;
private: // private member
    int id;

public:
    Person(string n = "", int a = 0, int i = 0) {
        name = n;
        age = a;
        id = i;
        cout << "Person constructor called" << endl;
    }

    void showID() { // public method to access private member
        cout << "ID: " << id << endl;
    }

    void showPerson() {
        cout << "Name: " << name << ", Age: " << age << ", ID: " << id << endl;
    }
};

// -------------------------
// Single inheritance with virtual: Student inherits Person
// -------------------------
class Student : virtual public Person {
protected:
    string grade;
public:
    Student(string n = "", int a = 0, int i = 0, string g = "") 
        : Person(n, a, i), grade(g) {
        cout << "Student constructor called" << endl;
    }

    void showStudent() {
        cout << "Student Name: " << name << ", Age: " << age << ", Grade: " << grade << endl;
    }
};

// -------------------------
// Single inheritance with virtual: Teacher inherits Person
// -------------------------
class Teacher : virtual public Person {
protected:
    string subject;
public:
    Teacher(string n = "", int a = 0, int i = 0, string s = "") 
        : Person(n, a, i), subject(s) {
        cout << "Teacher constructor called" << endl;
    }

    void showTeacher() {
        cout << "Teacher Name: " << name << ", Age: " << age << ", Subject: " << subject << endl;
    }
};

// -------------------------
// Diamond structure
// -------------------------
class Admin : virtual public Person {
protected:
    string department;
public:
    Admin(string n = "", int a = 0, int i = 0, string d = "") : Person(n, a, i), department(d) {
        cout << "Admin constructor called" << endl;
    }

    void showAdmin() {
        cout << "Admin Name: " << name << ", Department: " << department << endl;
    }
};

class Principal : virtual public Person {
protected:
    string level;
public:
    Principal(string n = "", int a = 0, int i = 0, string l = "") : Person(n, a, i), level(l) {
        cout << "Principal constructor called" << endl;
    }

    void showPrincipal() {
        cout << "Principal Name: " << name << ", Level: " << level << endl;
    }
};

// Diamond inheritance: SchoolHead inherits both Admin and Principal
class SchoolHead : public Admin, public Principal {
public:
    SchoolHead(string n, int a, int i, string dept, string lvl) 
        : Person(n, a, i), Admin(n, a, i, dept), Principal(n, a, i, lvl) {
        cout << "SchoolHead constructor called" << endl;
    }

    void showHead() {
        cout << "SchoolHead Info: " << endl;
        cout << "Name: " << name << ", Age: " << age << endl;
        cout << "Department: " << department << ", Level: " << level << endl;
    }
};

// -------------------------
// Multiple inheritance: TeachingAssistant inherits Student + Teacher
// Virtual inheritance ensures only one Person object
// -------------------------
class TeachingAssistant : public Student, public Teacher {
public:
    TeachingAssistant(string sn, int sa, int si, string sg,
                      string tn, int ta, int ti, string ts)
        : Person(sn, sa, si), Student(sn, sa, si, sg), Teacher(tn, ta, ti, ts) {
        cout << "TeachingAssistant constructor called" << endl;
    }

    void showTA() {
        cout << "TA Info:" << endl;
        cout << "Student Side: " << name << ", Grade: " << grade << endl;
        cout << "Teacher Side: " << name << ", Subject: " << subject << endl;
    }
};

// -------------------------
// Main
// -------------------------
int main() {
    cout << "---- Creating a Student ----" << endl;
    Student s1("Alice", 16, 101, "10th");
    s1.showStudent();
    s1.showID(); // Access private member through public method
    cout << endl;

    cout << "---- Creating a Teacher ----" << endl;
    Teacher t1("Mr. Bob", 35, 201, "Math");
    t1.showTeacher();
    t1.showID();
    cout << endl;

    cout << "---- Creating School Head (Diamond) ----" << endl;
    SchoolHead sh("Dr. Smith", 50, 301, "Administration", "High");
    sh.showHead();
    sh.showID();
    cout << endl;

    cout << "---- Creating Teaching Assistant (Multiple Inheritance) ----" << endl;
    TeachingAssistant ta("Charlie", 20, 401, "12th", "Charlie", 22, 402, "Physics");
    ta.showTA();
    cout << endl;

    return 0;
}
