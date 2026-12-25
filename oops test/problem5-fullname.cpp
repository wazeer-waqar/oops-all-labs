#include "problem5.h"
#include "problem5-title.h"
#include "problem5-fullname.h"
#include <iostream>
using namespace std;
fullname::fullname(const char*a,const char*b,char c,const char*d,const char*e):title(a,b,c,d){
    Name::assign(e,finalt);
}
fullname::fullname(const fullname& obj) : title(obj) {
    Name::assign(obj.finalt, finalt);
}
void fullname::sethonour(const char* obj) {
    delete[] finalt;
     finalt = nullptr;
    Name::assign(obj, finalt);
}
fullname::~fullname() {
    delete[] finalt;
    cout<<"destructor fullname run \n";
}
void fullname::print() const {
    title::print();       
    cout << " " << finalt;
}