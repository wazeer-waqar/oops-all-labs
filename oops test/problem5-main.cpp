#include "problem5.h"
#include "problem5-title.h"
#include "problem5-fullname.h"
#include <iostream>
using namespace std;
int main() {
 Name* namearray[3];
   namearray[0]=new Name{"Certified", 'F' , "Programmer"};
   namearray[1]=new title{"Mr.", "certified", 'f' , "programmer"};
   namearray[2]=new fullname{"Ms.", "certified", 'f' , "programmer","failed"};
   
   for(int i{}; i<3 ; ++i){
    namearray[i]->print();
    cout<<endl;
   }

      for(int i{};i<3;++i){
    delete namearray[i];
   }
   return 0;
}