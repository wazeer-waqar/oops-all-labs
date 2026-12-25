#include "problem2-name.h"
#include "problem2-title.h"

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
    cout << title1 << " ";

    Name::display();
}