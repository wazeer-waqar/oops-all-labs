#ifndef_DATE
#define_DATE
class Date{
    private:
    int date{};
    int month{};
    int years{};

    public:
    Date (int date1 ,int  month1 ,int years1);
    Date(const Date& obj);

    void inrementDay();
    void print();
    void printLong();
};
#endif
