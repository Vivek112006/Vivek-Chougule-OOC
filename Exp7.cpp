#include <iostream>
using namespace std;

// First base class
class Vehicle {
public:
    Vehicle() {
        cout << "This is a Vehicle\n";
    }
};

// Second base class
class FourWheeler {
public:
    FourWheeler() {
        cout << "This is a Four Wheeler\n";
    }
};


class Car : public Vehicle, public FourWheeler {
public:
    Car() {
        cout << "This Four Wheeler Vehicle is a Car\n";
    }
};

int main() {
    cout << "Name - Vivek Chougule" << endl;
    cout << "Div  - B" << endl;
    cout << "Roll No - 69" << endl;
    cout << "---------------------------" << endl << endl;
    
    Car obj;
    return 0;
}
