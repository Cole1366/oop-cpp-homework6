#include <iostream>
using namespace std;

// The Base Class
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

// Mid1 inherits from Base
class Mid1 : public Base {
public:
    Mid1(int num) : Base(num) {}
};

// Mid2 also inherits from Base (creates a second copy of Base)
class Mid2 : public Base {
public:
    Mid2(int num) : Base(num) {}
};

// Final inherits from BOTH Mid1 and Mid2
class Final : public Mid1, public Mid2 {
public:
    Final(int num1, int num2) : Mid1(num1), Mid2(num2) {}
};

int main() {
    Final final(1, 2);

    // Must specify which path to take because 'number' exists twice in memory
    final.Mid1::Base_function();
    final.Mid2::Base_function();

    return 0;
}