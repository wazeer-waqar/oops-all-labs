#ifndef CEMPLOYEE_H
#define CEMPLOYEE_H
#include "employee.h"
#include<iostream>
using namespace std;

class cemployee : public employee{
private:
double bsalary{};
double commission{};

public:
cemployee(string , string, double, double);

double getbsalary()const;
double getcommission()const;

virtual double calculatesalary();
virtual void print();
};
#endif