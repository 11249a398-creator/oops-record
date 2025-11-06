#include <iostream>
using namespace std;
class Employee {
private:
    float basicPay;
    float da,hra,grossSalary,tax,netSalary;         
public:
    void Inputbasicpay()
    {
        cout << "Enter the basic pay: ";
        cin >> basicPay;
    }
    void calculateSalary()
    {
        da = basicPay * 0.70;  
        hra = basicPay * 0.10; 
        grossSalary = basicPay + da + hra;
        tax = grossSalary * 0.20; 
        netSalary = grossSalary - tax;
    }
    void displayPayslip() 
    {
        cout << "\nEmployee Payslip\n";
        cout << "---------------------\n";
        cout << "Basic Pay: " << basicPay << endl;
        cout << "Dearness Allowance (DA): " << da << endl;
        cout << "House Rent Allowance (HRA): " << hra << endl;
        cout << "Gross Salary: " << grossSalary << endl;
        cout << "Tax Deduction: " << tax << endl;
        cout << "Net Salary: " << netSalary << endl;
    }
};
int main() 
{
    Employee emp;
    emp.Inputbasicpay();
    emp.calculateSalary();
    emp.displayPayslip();

    return 0;
}
