#include <iostream>
using namespace std;

class MyClass {
private:
    int secret;

public:
    MyClass() {
        secret = 42;
    }

    // Declare friend function
    friend void revealSecret(MyClass &obj);
};

// Friend function definition
void revealSecret(MyClass &obj) {
    cout << "The secret is: " << obj.secret << endl;
}

int main() {
    MyClass obj;
    revealSecret(obj);  // Call friend function

    return 0;
}

