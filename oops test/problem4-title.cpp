#include "problem4.h"
#include "problem4-title.h"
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
}
void title::print() const {
    Name::print();
    cout <<title1 << " ";
    
}