#include <iostream>
#include "Date.h"
using namespace std;

Date :: Date(int date1 ,int  month1 ,int years1) {
   if(years1>0 && years1 <2027)
   years=years1;

if(month1<13 && month1 >0){
    month=month1;
}
if(date>0 && date<32){
if(month1==1 || month1==3 || month1==5 || month1==7 || month1==8 || month1==10 || month1==12){
date=date1;
}
else if((month1==4 || month1==6 || month1==9 || month1==11)&& (date<31)){
    date=date1;
    else if(month==2 && date<29)
    date=date1;
}
}
}
