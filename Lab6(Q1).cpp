#include <iostream>
using namespace std;

//single inheritance lab task
class shape{
	protected:
		int radius;
		
		
		
	public:
		shape(){
			cout<<"Constructor called"<<endl;
			radius = 5;
		}
		
		int getRadius(){
			return radius;
			
		}
};

class circle: public shape{
	protected:
		double area;
		const double pi = 3.14;
	
	public:
		
		void calcArea(){
			area = getRadius()*getRadius()*pi;
			cout<<"Area is: "<<area<<endl;
		}
};

int main(){
	circle c1;
	c1.calcArea();
}
