#ifndef _FRACTION
#define _FRACTION
class fraction {
private:
    int num{};
    int den{1};

public:
    void setnum(int n);
    void setden(int d);
    int getnum() const;
    int getden() const;
    void print() const;
    
};
#endif