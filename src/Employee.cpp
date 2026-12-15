#include "Employee.h"
#include <iostream>
#include <iomanip>
using namespace std;


// ================= MEMBER 2 (Fikadu): constructors, getters, setters =================



// ================= MEMBER 3 (Eyob): display =================



// ================= MEMBER 4 (Gesa): overtime pay and deductions =================



double Employee::calculateNetSalary() {
    double gross = basesalary + calculateOvertimePay();
    return gross - calculateDeductions();
}

void Employee::printPayslip() {
    cout << "=============== PAYSLIP ===============" << endl;
    cout << "id: " << id << endl;
    cout << "name: " << name << endl;
    cout << "---------------------------------------" << endl;
    cout << fixed << setprecision(2);
    cout << "base salary:    " << basesalary << endl;
    cout << "overtime hours: " << overtimehours << endl;
    cout << "overtime pay:   " << calculateOvertimePay() << endl;
    cout << "deductions:     " << calculateDeductions() << endl;
    cout << "---------------------------------------" << endl;
    cout << "net salary:     " << calculateNetSalary() << endl;
    cout << "=======================================" << endl;
}



