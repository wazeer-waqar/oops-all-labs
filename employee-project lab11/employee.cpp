#include "employee.h"
#include<iostream>
using namespace std;

employee::employee(string st, string s){
   id =st;
    name=s;
}

// void employee::setid(string str){
//     id=str;
// }
double employee::calculatesalary() const {
    return 0.0;
}
string employee::getname()const{
    return name;
}
string employee::getid()const{
    return id;
}
employee::~employee(){}
void  employee::print(){
    cout<<"Employee Id:"<<id<<"\n Employee Name:"<<name<<endl;
}

