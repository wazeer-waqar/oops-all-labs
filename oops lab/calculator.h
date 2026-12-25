#ifndef_cal
#define_cal
class fraction {
private:
    int num{};
    int den{1};

public:
    void setnum(int n);
    void setden(int d);
    int getnum() const;
    int getden() const;
    void add() const;
    void sub() const;
    void multiply() const;
    void div() const;
};
#endif