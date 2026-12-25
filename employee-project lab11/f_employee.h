#ifndef FEMPLOYEE_H
#define FEMPLOYEE_H
#include "employee.h"
#include<iostream>
using namespace std;

class femployee : public employee{
    double fsalary{};

    public:
    femployee(string, string,double);
    double getsalary()const;

    double calculatesalary() const override;
    virtual void print();
    // friend ostream& operator<<(ostream& out, const employee& f);
};
#endif