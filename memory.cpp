#include <iostream>
using namespace std;

int main() {
    // Dynamically allocate memory for a single integer
    int* ptr = new int;

    // Store a value
    *ptr = 25;

    // Print the value
    cout << "Value stored in dynamically allocated memory: " << *ptr << endl;

    // Free the allocated memory
    delete ptr;

    return 0;
}
