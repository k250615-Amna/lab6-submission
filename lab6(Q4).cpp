#include <iostream>
using namespace std;

//multilevel lab task

class person{
	protected:
		string name;
		string phoneNo;
		
	public:
		person(){
			name = "";
			phoneNo = "000";
			cout<<"person constructor called"<<endl;
		}
		void setName(string n){
			name = n;
		}
		string getName(){
			return name;
		}
};

class employee : public person{
	protected:
		double salary;
	public:
		employee(){
			salary = 0;
			cout<<"employee constructor called"<<endl;
		}
		void setSalary(double s){
			salary = s;
		}
		double getSalary(){
			return salary;
		}
};

class developer: public employee{
	protected:
		string programmingLan;
	public:
		developer(){
			programmingLan = "";
			cout<<"develper constructor called"<<endl;
		}
		
		void setLan(string l){
			programmingLan = l;
		}
		string getLan(){
			return programmingLan;
		}
		
		void display(){
			cout<<"Name of the developer is "<< getName()<<endl;
			cout<<"Salary of the employee is "<< getSalary()<<endl;
			cout<<"Programming language used is "<<getLan()<<endl;
		}
};

int main(){
	developer d1;
	developer d2;
	
	d1.setLan("Java");
	d1.setName("Maria");
	d1.setSalary(20000);
	d1.display();
}
