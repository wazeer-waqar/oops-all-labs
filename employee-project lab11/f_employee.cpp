#include "employee.h"
#include "f_employee.h"
#include<iostream>
using namespace std;
femployee::femployee(string b , string c,double a):employee( b ,  c){
    fsalary=a;
}
double femployee::getsalary()const{
    return fsalary;
}
double femployee::calculatesalary() const {
    return fsalary;
}
//  void femployee::print(){
//     cout<<"Full time employee "<<endl<<"salary:"<<fsalary<<endl;
// }
void femployee::print(){
    employee::print();
    cout<<"full time employee \n"<<"salary:"<<fsalary<<endl;
}
// ostream& operator<<(ostream& out, const employee& f){
//     out<<f.calculatesalary();
//     return out;
// }