#include "problem3-name.h"
#include "problem3-title.h"

#include <iostream>
using namespace std;
int main() {
    fullname name1{"Certified", 'F', "Programmer", "Mr.", "Khagga"};
    fullname name2{name1};
    name2.sethonour("Chaudhary");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;
    return 0;
}