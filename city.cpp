#include <iostream>
using namespace std;

class Bill {
public:
    int prev, curr, units;
    string type;
    float amount;

    void input() {
        cout << "Enter previous reading: ";
        cin >> prev;
        cout << "Enter current reading: ";
        cin >> curr;
        cout << "Enter connection type (Domestic/Commercial): ";
        cin >> type;
    }

    void calculate() {
        units = curr - prev;

        if (type == "Domestic") {
            if (units <= 100)
                amount = units * 1;
            else if (units <= 200)
                amount = 100 * 1 + (units - 100) * 2.5;
            else if (units <= 500)
                amount = 100 * 1 + 100 * 2.5 + (units - 200) * 4;
            else
                amount = 100 * 1 + 100 * 2.5 + 300 * 4 + (units - 500) * 6;
        }
        else if (type == "Commercial") {
            if (units <= 100)
                amount = units * 2;
            else if (units <= 200)
                amount = 100 * 2 + (units - 100) * 4.5;
            else if (units <= 500)
                amount = 100 * 2 + 100 * 4.5 + (units - 200) * 6;
            else
                amount = 100 * 2 + 100 * 4.5 + 300 * 6 + (units - 500) * 7;
        }
    }

    void display() {
        cout << "\nTotal Units: " << units << endl;
        cout << "Bill Amount: Rs. " << amount << endl;
    }
};

int main() {
    Bill b;
    b.input();
    b.calculate();
    b.display();
    return 0;
}
