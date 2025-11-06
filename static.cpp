#include <iostream>
using namespace std;

class MyClass {
public:
    static int count;

    static void showCount() {
        cout << "Count is: " << count << endl;
        // Can't access non-static members here
    }
};

int MyClass::count = 5;

int main() {
    MyClass::showCount(); // Call without object
    return 0;
}
