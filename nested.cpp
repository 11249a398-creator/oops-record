#include <iostream>

class Outer {
public:
    int outerData;

    Outer(int data) : outerData(data) {}

    // Nested class inside Outer
    class Inner {
    public:
        int innerData;

        Inner(int data) : innerData(data) {}

        void display() {
            std::cout << "Inner data: " << innerData << std::endl;
        }
    };

    void display() {
        std::cout << "Outer data: " << outerData << std::endl;
    }
};

int main() {
    Outer outerObj(10);
    Outer::Inner innerObj(20);  // Create an object of nested class

    outerObj.display();
    innerObj.display();

    return 0;
}
