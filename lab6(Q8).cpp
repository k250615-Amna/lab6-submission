#include <iostream>
using namespace std;

// hybrid inheritance lab task


// Base class
class University{
protected:
    string uniName;

public:
    University(){
        uniName = "";
        cout << "University constructor called" << endl;
    }

    void setUniName(string name){
        uniName = name;
    }

    string getUniName(){
        return uniName;
    }

    void showUniversity(){
        cout << "University Name: " << getUniName() << endl;
    }
};

class Faculty : public University{
protected:
    string facultyName;

public:
    Faculty(){
        facultyName = "";
        cout << "Faculty constructor called" << endl;
    }

    void setFacultyName(string name){
        facultyName = name;
    }

    string getFacultyName(){
        return facultyName;
    }

    void showFaculty(){
        cout << "Faculty Name: " << getFacultyName() << endl;
    }
};

class Administration{
protected:
    string adminHead;

public:
    Administration(){
        adminHead = "";
        cout << "Administration constructor called" << endl;
    }

    void setAdminHead(string name){
        adminHead = name;
    }

    string getAdminHead(){
        return adminHead;
    }

    void showAdmin(){
        cout << "Administration Head: " << getAdminHead() << endl;
    }
};


class HOD : public Faculty, public Administration{
protected:
    string department;

public:
    HOD(){
        department = "";
        cout << "HOD constructor called" << endl;
    }

    void setDepartment(string dept){
        department = dept;
    }

    string getDepartment(){
        return department;
    }

    void display(){
        cout << "----- HOD Info -----" << endl;
        showUniversity();   
        showFaculty();    
        showAdmin();        
        cout << "Department: " << getDepartment() << endl;
    }
};

int main(){
    HOD hod1;

   
    hod1.setUniName("Oxford University");
    hod1.setFacultyName("Engineering");
    hod1.setAdminHead("Mr. Smith");
    hod1.setDepartment("Computer Science");

 
    hod1.display();
}
