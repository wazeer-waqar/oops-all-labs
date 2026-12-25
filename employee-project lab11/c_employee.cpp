#include "c_employee.h"
#include "employee.h"
#include <iostream>

using namespace std;

cemployee::cemployee(string n, string id, double bsalary, double commission)
    : employee(n, id), bsalary(bsalary), commission(commission) {
}

double cemployee::getbsalary() const {
    return bsalary;
}

double cemployee::getcommission() const {
    return commission;
}

double cemployee::calculatesalary() {
    return bsalary + commission;
}

void cemployee::print() {
    employee::print(); 
    cout << "Base Salary: " << bsalary << endl;
    cout << "Commission: " << commission << endl;
    cout << "Total Salary: " << calculatesalary() << endl;
}