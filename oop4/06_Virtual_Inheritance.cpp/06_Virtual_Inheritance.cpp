#include <iostream>
using namespace std;

class Base {
private:
    int number;
public:
    Base(int num) {
        number = num;
    }
    void Base_function() {
        cout << "Base number is " << number << endl;
    }
};

// Note the 'virtual' keyword here
class Mid1 : virtual public Base {
public:
    Mid1(int num) : Base(num) {}
};

// Note the 'virtual' keyword here
class Mid2 : virtual public Base {
public:
    Mid2(int num) : Base(num) {}
};

class Final : public Mid1, public Mid2 {
public:
    // In Virtual Inheritance, the MOST DERIVED class (Final) is responsible
    // for initializing the Virtual Base class (Base).
    // Even though Mid1 and Mid2 have constructors, Base is initialized here.
    Final(int num1) : Base(num1), Mid1(num1), Mid2(num1) {}
};

int main() {
    Final final(1);
    
    // No ambiguity! There is only one 'Base' subobject.
    final.Base_function();

    return 0;
}