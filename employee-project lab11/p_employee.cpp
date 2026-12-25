#include "employee.h"
#include "p_employee.h"
#include<iostream>
using namespace std;

pemployee::pemployee(string a, string b  , double d,double e): employee(a, b){
    num_hrs=d;
    hrs_rate=e;
}
 
double pemployee::getnum_hrs()const{
    return num_hrs;
}
double pemployee::getnum_rate()const{
    return hrs_rate;
}

double pemployee::calculatesalary() const{
    return num_hrs*hrs_rate;
}
 void pemployee::print(){
    employee::print();
    cout<<"Part time employee : \n"<<"salary:"<<calculatesalary()<<endl;
 }
