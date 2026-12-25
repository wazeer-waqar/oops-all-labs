#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include<iostream>
using namespace std;

class employee{
 string name{};
 string id{};
 public:
employee(string , string);
 string  getid() const;
 string getname() const;
virtual void print();
virtual double calculatesalary() const;
// friend ostream& operator<<(ostream& out, const employee& e);
virtual ~employee()=0;
};

#endif