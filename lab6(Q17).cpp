#include <iostream>
using namespace std;
//introduction home task

class Vehicle {
public:
    string brand;
    int speed;

    void showVehicle() {
        cout << "Brand: " << brand << ", Speed: " << speed << " km/h" << endl;
    }
};

class Car : public Vehicle {
public:
    string fuelType;

    void showCarDetails() {
        
        showVehicle();
        cout << "Fuel Type: " << fuelType << endl;
    }
};

int main() {
 
    Car myCar;
    myCar.brand = "Toyota";
    myCar.speed = 180;
    myCar.fuelType = "Petrol";

   
    myCar.showCarDetails();

    return 0;
}
