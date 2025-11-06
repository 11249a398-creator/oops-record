#include <iostream>

int main() {
    // Local class defined inside main()
    class LocalClass {
    public:
        void display() {
            std::cout << "Hello from the local class!" << std::endl;
        }
    };

    // Create an object of the local class
    LocalClass obj;
    obj.display();

    return 0;
}
