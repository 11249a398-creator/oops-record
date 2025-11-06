#include <iostream>
using namespace std;

class complex
{
    float real, imag;

public:
    void getdata()
    {
        cout << "Enter the real & imaginary parts: ";
        cin >> real >> imag;
    }

    void putdata()
    {
        if (imag >= 0)
            cout << real << "+" << imag << "i" << endl;
        else
            cout << real << imag << "i" << endl;
    }

    void sum(complex A, complex B)
    {
        real = A.real + B.real;
        imag = A.imag + B.imag;
    }
};  // ← Important! Semicolon required here

int main()
{
    complex X, Y, Z;

    X.getdata();
    Y.getdata();

    Z.sum(X, Y);

    cout << "\nFirst complex number: ";
    X.putdata();

    cout << "Second complex number: ";
    Y.putdata();

    cout << "Sum of the two complex numbers: ";
    Z.putdata();

    return 0;
}
