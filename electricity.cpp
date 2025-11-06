#include <iostream>
using namespace std;

class ElectricityBill {
    int consumerNo, prevReading, currReading, units;
    char type;
    float bill;
public:
    void getInput() {
        cout << "Consumer No, Prev & Curr Reading, Type(D/C): ";
        cin >> consumerNo >> prevReading >> currReading >> type;
        units = currReading - prevReading;
    }
    void calculateBill() {
        bill = 0;
        if (type == 'D' || type == 'd') {
            if (units <= 100) bill = units * 1;
            else if (units <= 200) bill = 100 + (units - 100)*2.5;
            else if (units <= 500) bill = 100 + 100*2.5 + (units - 200)*4;
            else bill = 100 + 100*2.5 + 300*4 + (units - 500)*6;
        } else {
            if (units <= 100) bill = units * 2;
            else if (units <= 200) bill = 200 + (units - 100)*4.5;
            else if (units <= 500) bill = 200 + 100*4.5 + (units - 200)*6;
            else bill = 200 + 100*4.5 + 300*6 + (units - 500)*7;
        }
    }
    void display() {
        cout << "Units: " << units << ", Bill: Rs. " << bill << endl;
    }
};

int main() {
    ElectricityBill eb;
    eb.getInput();
    eb.calculateBill();
    eb.display();
    return 0;
}



