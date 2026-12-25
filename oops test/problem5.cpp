#include "problem5.h"
#include<iostream>
using namespace std;
void Name::assign(const char* source, char*& destination) {
    int size = length(source);
    destination = new char[size + 1];
    int i = 0;
    for (; source[i] != '\0'; i++) {
        destination[i] = source[i];
    }
    destination[i] = '\0';
} 
char Name::operator[](char ch){
    return ch;
}

   Name::Name(){
    firstname = nullptr;
    middleinitial='\0';
    lastname = nullptr;
   }
Name::Name(const char* a, char b, const char* c) {

    assign(a, firstname);
    middleinitial = b;
    assign(c, lastname);
}
Name& Name::operator=(Name& obj){
    if(this!=&obj){
    assign(obj.firstname, firstname);
    middleinitial=obj.middleinitial;
    assign(obj.lastname,lastname);
    }
    return* this;
}

Name::Name(const Name& obj) {
    assign(obj.firstname, firstname);
    middleinitial = obj.middleinitial;
    assign(obj.lastname,lastname);
}
Name::~Name() {
    delete[] firstname;
    delete[] lastname;
    cout<<"destructor name class run \n";
}
void Name::print() const {
    cout << firstname << " "
         << middleinitial << " "
         << lastname;
}
