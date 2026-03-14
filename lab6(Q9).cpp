#include <iostream>
using namespace std;

//hybrid inheritance home task

class Device {
protected:
    string deviceName;

public:
    Device() {
        deviceName = "";
        cout << "Device constructor called" << endl;
    }

    void setDeviceName(string name) {
        deviceName = name;
    }

    string getDeviceName() {
        return deviceName;
    }

    void showDevice() {
        cout << "Device Name: " << getDeviceName() << endl;
    }
};

class Computer : public Device {
protected:
    string cpu;

public:
    Computer() {
        cpu = "";
        cout << "Computer constructor called" << endl;
    }

    void setCPU(string c) {
        cpu = c;
    }

    string getCPU() {
        return cpu;
    }

    void showComputer() {
        cout << "CPU: " << getCPU() << endl;
    }
};


class Network {
protected:
    string ipAddress;

public:
    Network() {
        ipAddress = "";
        cout << "Network constructor called" << endl;
    }

    void setIPAddress(string ip) {
        ipAddress = ip;
    }

    string getIPAddress() {
        return ipAddress;
    }

    void showNetwork() {
        cout << "IP Address: " << getIPAddress() << endl;
    }
};

class Server : public Computer, public Network {
protected:
    string os;

public:
    Server() {
        os = "";
        cout << "Server constructor called" << endl;
    }

    void setOS(string o) {
        os = o;
    }

    string getOS() {
        return os;
    }

    void display() {
        cout << "----- Server Info -----" << endl;
        showDevice();     
        showComputer();   
        showNetwork();    
        cout << "Operating System: " << getOS() << endl;
    }
};

int main() {
    Server s1;

 
    s1.setDeviceName("Dell Server");
    s1.setCPU("Intel Xeon");
    s1.setIPAddress("192.168.1.100");
    s1.setOS("Linux");

   
    s1.display();
}
