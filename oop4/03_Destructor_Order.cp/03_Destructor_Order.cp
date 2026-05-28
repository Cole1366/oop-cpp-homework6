#include <iostream>
using namespace std;

class Base {
public:
    ~Base() {
        cout << "Destructor of base class" << endl;
    }
};

class Derived : public Base {
public:
    ~Derived() {
        cout << "Destructor of derived class" << endl;
    }
};

int main() {
    // Create a Derived object on the heap
    Derived *ptr1 = new Derived();

    // Delete it to trigger destructors
    delete ptr1;

    return 0;
}