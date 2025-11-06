#include <iostream>
using namespace std;
class Box {
public:
    int length, width;
    void setValues(int l, int w) {
        length = l;
        width = w;
    }
};
int calculateArea(Box b) {
    return b.length * b.width;
}
int main() {
    Box box1;

    box1.setValues(5, 3);

    int area = calculateArea(box1);  

    cout << "Area of the box is: " << area << endl;

    return 0;
}
