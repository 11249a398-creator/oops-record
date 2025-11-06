#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "Animal can eat" << endl;
    }
};

// Derived class 1 (inherits from Animal)
class Mammal : public Animal {
public:
    void walk() {
        cout << "Mammal can walk" << endl;
    }
};

// Derived class 2 (inherits from Mammal)
class Dog : public Mammal {
public:
    void bark() {
        cout << "Dog can bark" << endl;
    }
};

int main() {
    Dog d;        // Create object of the most derived class
    d.eat();      // Inherited from Animal
    d.walk();     // Inherited from Mammal
    d.bark();     // Own member function of Dog

    return 0;
}
