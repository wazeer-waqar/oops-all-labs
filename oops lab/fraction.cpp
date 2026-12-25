#include <iostream>
#include "fraction.h"
using namespace std;
void fraction::setnum(int n) {
    num = n;
}
void fraction::setden(int d) {
    if (d != 0) {
        den = d;
    }
}
int fraction::getnum() const {
    return num;
}
int fraction::getden() const {
    return den;
}
void fraction::print() const {
    cout << num << "/" << den << endl;
}