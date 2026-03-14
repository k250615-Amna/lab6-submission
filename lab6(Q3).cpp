#include <iostream>
using namespace std;

//multiple inheritance lab task


class Write {
public:
    void write() {
        cout << "Writing content..." << endl;
    }
};


class Speaker {
public:
    void speak() {
        cout << "Speaking content..." << endl;
    }
};

class Author : public Write, public Speaker {
    
};

int main() {
    Author a1;


    a1.write();  
    a1.speak(); 

    return 0;
}
