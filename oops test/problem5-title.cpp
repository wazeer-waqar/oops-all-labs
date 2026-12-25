#include "problem5.h"
#include "problem5-title.h"
#include<iostream>
using namespace std; 

title::title(const title& obj) : Name(obj) {
    assign(obj.title1, title1);
}
void title::settitle(const char* obj) {
    delete[] title1;
    title1 = nullptr;
    assign(obj, title1);
}
title::~title() {
    delete[] title1;
    cout<<"destructor title run \n";
}
void title::print() const {
    cout << title1 << " ";
    Name::print();
    
}