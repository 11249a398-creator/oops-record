#include <iostream>
using namespace std;

// Base (Parent) Class
class Animal {
public:
    void speak() {
        cout << "Animals make sounds" << endl;
    }
};

// Derived (Child) Class
class Dog : public Animal {
public:
    void bark() {
        cout << "The dog barks" << endl;
    }
};

int main() {
    Dog d;

    // Call method from the base class
    d.speak();

    // Call method from the derived class
    d.bark();

    return 0;
}
