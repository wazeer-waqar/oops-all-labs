#include "problem4.h"
#include "problem4-title.h"
#include "problem4-fullname.h"

#include <iostream>
using namespace std;
int main() {
   Name* namearray[3];
   namearray[0]=new Name{"Certified", 'F' , "Programmer"};
   namearray[1]=new title{"Mr.", "certified", 'f' , "programmer"};
   namearray[2]=new fullname{"Ms.", "certified", 'f' , "programmer","failed"};

   for(int i{}; i<3 ; ++i){
    namearray[i]->print();
   }
   return 0;
}

// In problem 4, the copiler call only the base class print function because "numarray" is Name type there fore the compiler call the Name class 
// print which is the base class.

// secont thing is that in this main we allocate the dynamic memory but we have not  delete the dynamically allocate memory;