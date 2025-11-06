#include <iostream>
using namespace std;

// Base class 1
class Animal {
public:
    void eat() {
        cout << "Animal can eat" << endl;
    }
};

// Base class 2
class Bird {
public:
    void fly() {
        cout << "Bird can fly" << endl;
    }
};

// Derived class inheriting from both Animal and Bird
class Bat : public Animal, public Bird {
public:
    void sound() {
        cout << "Bat makes a screeching sound" << endl;
    }
};

// Main function
int main() {
    Bat b;
    b.eat();    // from Animal
    b.fly();    // from Bird
    b.sound();  // from Bat

    return 0;
}
