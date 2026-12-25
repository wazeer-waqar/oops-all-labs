#include <iostream>
#include "fraction.h"
using namespace std;

int main() {
    fraction f1, f2, f3;

    f1.print();

    f1.setnum(13);
    f1.setden(7);

    f2.setnum(64);
    f2.setden(6);

    f1.print();
    f2.print();

    f2 = f1;
    f2.print();

    f3.print();

    f3.setnum(f1.getnum() + 3);
    f3.print();

    cout << "Address of f1 = " << &f1 << endl;
    cout << "Address of f2 = " << &f2 << endl;
    cout << "Address of f3 = " << &f3 << endl;

    return 0;
}