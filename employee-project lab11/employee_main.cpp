#include "employee.h"
#include "f_employee.h"
#include "p_employee.h"
#include "c_employee.h"
#include<iostream>
using namespace std;
int main(){
    // employee E("232", "ali");
    femployee f("1214","ahmar",130000);
    pemployee p("514", "waqar", 5.0,15000.0);
    cemployee c("14" , "mehdi" , 32123,20000);
    employee* arr[3];
    arr[0]=&f;
    arr[1]=&p;
    arr[2]=&c;
    double total_pay{};

    for(int i{};i<3;i++){
        arr[i]->print();
        total_pay+=arr[i]->calculatesalary();
    }
    cout<<"Total Pay="<<total_pay;
    return 0;
}