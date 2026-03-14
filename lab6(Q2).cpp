#include <iostream>
using namespace std;
//Multiple inheritance home task

class driver{
	public:
		void display(){
			cout<<"Driver"<<endl;
		}
};

class Mechanic{
	public:
	void show(){
		cout<<"Mechanic"<<endl;
	}
};

class technician : public driver , public Mechanic {
	
};

int main (){
	technician t1;
	t1.display();
	t1.show();
}
