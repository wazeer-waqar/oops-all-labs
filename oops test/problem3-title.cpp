#include "problem3-name.h"
#include "problem3-title.h"

fullname::fullname(const fullname& obj) : Name(obj) {
    assign(obj.title1, title1);
    assign(obj.finalt, finalt);
}
void fullname::sethonour(const char* f) {
    delete[] finalt;
    finalt = nullptr;
    assign(f, finalt);
}
fullname::~fullname() {
    delete[] title1;
    delete[] finalt;
}
void fullname::print() const {
    cout << title1  << " ";
    Name::display();
    cout<<finalt;
}