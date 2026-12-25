#include<iostream>
using namespace std;

class Date{
    int date{};
    int month{};
    int years{};
    public:
    Date (int date1 ,int  month1 ,int years1){
        date=date1;
        month=month1;
        years=years1;
    }

    Date incrementDay(){
         date=date+1;
        Date d1(date, month, years);
        return d1;

    }
    void print(){
        cout<<date<<","<<month<<","<<years<<endl;
    }
};
int main(){
    Date date1(10,10,2026), date2{date1};
    date1.incrementDay();		//Increment day by 1
    date1.print();		
    date2.print();	//It prints 20-10-2026
    // date1.printLong();			//It prints October 20, 2026
    
    return 0;
} 
