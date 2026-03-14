#include <iostream>
using namespace std;

//home task diamond inheritance


class Machine {
public:
    void start() {
        cout << "Machine started" << endl;
    }
};


class Printer : public Machine {
public:
    void print() {
        cout << "Printing document..." << endl;
    }
};


class Scanner : public Machine {
public:
    void scan() {
        cout << "Scanning document..." << endl;
    }
};


class AllInOne : public Printer, public Scanner {
public:
    void operate() {
       
        Printer::start(); 
        Scanner::start(); 
        print();
        scan();
    }
};

int main() {
    AllInOne aio;
    aio.operate();

    return 0;
}
