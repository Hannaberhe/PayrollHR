#include "Employee.h"
#include <iostream>
#include <iomanip>
using namespace std;


// ================= MEMBER 2 (Fikadu): constructors, getters, setters =================



// ================= MEMBER 3 (Eyob): display =================



// ================= MEMBER 4 (Gesa): overtime pay and deductions =================

double Employee::calculateOvertimePay() {
    return overtimehours * hourlyrate * 1.5;
}

double Employee::calculateDeductions() {
    double gross = basesalary + calculateOvertimePay();

    double tax = 0;

    if (gross <= 2000) {
        tax = 0;
    }
    else if (gross <= 5000) {
        tax = gross * 0.10;
    }
    else {
        tax = gross * 0.20;
    }

    double pension = basesalary * 0.07;

    return tax + pension;
}

// ================= MEMBER 5 (Girmay): net salary and payslip =================


