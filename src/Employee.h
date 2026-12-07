#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using namespace std;

class Employee {
private:
    int id;
    string name;
    double basesalary;
    double hourlyrate;
    double regularhours;
    double overtimehours;

public:
    // member 2
    Employee();
    Employee(int i, string n, double b, double h);
    int getId();
    string getName();
    double getBaseSalary();
    double getHourlyRate();
    double getRegularHours();
    double getOvertimeHours();
    void setName(string n);
    void setBaseSalary(double b);
    void setHourlyRate(double h);
    void addHours(double regular, double overtime);

    // member 3
    void display();

    // member 4
    double calculateOvertimePay();
    double calculateDeductions();

    // member 5
    double calculateNetSalary();
    void printPayslip();
};

#endif
