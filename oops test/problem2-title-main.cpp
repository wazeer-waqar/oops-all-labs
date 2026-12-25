#include "problem2-name.h"
#include "problem2-title.h"

#include <iostream>
using namespace std;
int main() {
    title name1{"Certified", 'F', "Programmer", "Mr."};
    title name2{name1};
    name2.settitle("Mrs.");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;
    return 0;
}