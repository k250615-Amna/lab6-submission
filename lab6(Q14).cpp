#include <iostream>
using namespace std;

// home task virtual inheritance 
class Device {
public:
    Device() {
        cout << "Device constructor called" << endl;
    }
    void showDevice() {
        cout << "This is a Device" << endl;
    }
};

class Camera : virtual public Device {
public:
    Camera() {
        cout << "Camera constructor called" << endl;
    }
    void takePhoto() {
        cout << "Taking a photo..." << endl;
    }
};

class Phone : virtual public Device {
public:
    Phone() {
        cout << "Phone constructor called" << endl;
    }
    void makeCall() {
        cout << "Making a call..." << endl;
    }
};

class SmartPhone : public Camera, public Phone {
public:
    SmartPhone() {
        cout << "SmartPhone constructor called" << endl;
    }
    void operate() {
        showDevice();   
        takePhoto();
        makeCall();
    }
};
int main() {
    SmartPhone sp;

    cout << endl << "Operating SmartPhone:" << endl;
    sp.operate();

    return 0;
}
