#include"problem1.h"
#include<iostream>
using namespace std;

int main(){
    Name name1 {"object",'O',"programing"};
    Name name2 {name1};
    name2.print();
    cout<<endl;
    Name name3 {"Certified",'F',"programing"};
    name3.print();
    cout<<endl;
    name3=name2;
    name3.print();
 cout<<endl;
    return 0;

}