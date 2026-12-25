#include <iostream>
// #include "fraction.h"
using namespace std;

class calculator{
    private:
    int numerator{};
    int denominator{1};

    public:
    calculator (int num , int den){
        numerator=num;
        denominator=den;
    }
    void print(){
        cout<<numerator<<" / "<<denominator<<endl;
    };
    calculator add(int num, int deny){
        int num1=numerator*deny + num*denominator;
        int den1=denominator*deny;
        calculator c1(num1,den1);
        return c1;

    }
    calculator subtraction(int num , int deny){
          int num1=(numerator*deny) - (num*denominator);
        int den1=denominator*deny;
        calculator c1(num1,den1);
        return c1;}
        
    calculator divide(int num, int deny){
        int num1=numerator*deny;
        int num2=denominator*num;
        calculator c1(num1, num2);
        return c1;
    }
    calculator multiply(int num, int deny){
        int num1=numerator*num;
        int num2=denominator*deny;
        calculator c1(num1 , num2);
        return c1;
    }
};
int main() {
    calculator f1(3,4);
  calculator sum=  f1.add(4,5);
  calculator sub=f1.subtraction(2,3);
  calculator divi=f1.divide(3,4);
  calculator mul=f1.multiply(4,5);
   sub.print();
   mul.print();
   sum.print();
   divi.print();

    // fraction f1, f2, f3;
    // f1.setnum(12);
    // f1.setden(5);

    // f2.setnum(25);
    // f2.setden(7);
}
