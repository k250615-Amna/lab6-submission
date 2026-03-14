#include <iostream>
using namespace std;
//final

class Person {
public: 
    string name;
protected: 
    int age;
private: 
    int id;

public:
    Person(string n = "", int a = 0, int i = 0) {
        name = n;
        age = a;
        id = i;
        cout << "Person constructor called" << endl;
    }

    void showID() { 
        cout << "ID: " << id << endl;
    }

    void showPerson() {
        cout << "Name: " << name << ", Age: " << age << ", ID: " << id << endl;
    }
};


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


int main() {
    cout << "---- Creating a Student ----" << endl;
    Student s1("Maleeha", 16, 101, "10th");
    s1.showStudent();
    s1.showID(); 
    cout << endl;

    cout << "---- Creating a Teacher ----" << endl;
    Teacher t1("Abeeha Sattar", 35, 201, "Math");
    t1.showTeacher();
    t1.showID();
    cout << endl;

    cout << "---- Creating School Head (Diamond) ----" << endl;
    SchoolHead sh("Ms Kinza", 50, 301, "Administration", "High");
    sh.showHead();
    sh.showID();
    cout << endl;

    cout << "---- Creating Teaching Assistant (Multiple Inheritance) ----" << endl;
    TeachingAssistant ta("Ahmed", 20, 401, "12th", "Charlie", 22, 402, "Physics");
    ta.showTA();
    cout << endl;

    return 0;
}
