
#ifndef DARRAY_H
#define DARRAY_H

#include <iostream>
using namespace std;

class Darray{
private:
    int* arr{};
    int size{};
    int capacity{};
public:
Darray ();
Darray(const Darray&);
void push_back(int);
Darray& operator=(const Darray& other);
int& operator[] (int);
const int& operator[] (int) const;
int getsize()const;
int getcapasity() const;
~Darray();
};

ostream& operator<<(ostream& out, const Darray&);
#endif
