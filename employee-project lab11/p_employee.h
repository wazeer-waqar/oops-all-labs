#ifndef PEMPLOYEE_H
#define PEMPLOYEE_H
#include "employee.h"
#include<iostream>
using namespace std;

class pemployee : public employee{
    private:
    double num_hrs{};
    double hrs_rate{};
    public:
    
    pemployee(string , string, double , double);
    double getnum_hrs()const;
    double getnum_rate()const;
    // double getpsalary()const;
     double calculatesalary()const override;
    virtual void print();
};
#endif