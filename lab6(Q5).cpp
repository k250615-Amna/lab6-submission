#include <iostream>
using namespace std;

//multilevel home task

#include <iostream>
using namespace std;

class Appliance{
	protected:
		string brand;
		
	public:
		Appliance(){
			brand = "";
			cout<<"Appliance constructor called"<<endl;
		}
		
		void setBrand(string b){
			brand = b;
		}
		
		string getBrand(){
			return brand;
		}
};

class WashingMachine : public Appliance{
	protected:
		int capacity;
		
	public:
		WashingMachine(){
			capacity = 0;
			cout<<"WashingMachine constructor called"<<endl;
		}
		
		void setCapacity(int c){
			capacity = c;
		}
		
		int getCapacity(){
			return capacity;
		}
};

class SmartWashingMachine : public WashingMachine{
	protected:
		bool wifiEnabled;
		
	public:
		SmartWashingMachine(){
			wifiEnabled = false;
			cout<<"SmartWashingMachine constructor called"<<endl;
		}
		
		void smartControl(){
			cout<<"Smart control activated through mobile app"<<endl;
		}
		
		void display(){
			cout<<"Brand: "<<getBrand()<<endl;
			cout<<"Capacity: "<<getCapacity()<<" kg"<<endl;
			smartControl();
		}
};

int main(){
	SmartWashingMachine s1;
	
	s1.setBrand("Samsung");
	s1.setCapacity(8);
	
	s1.display();
}
