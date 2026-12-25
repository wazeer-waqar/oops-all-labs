#ifndef FULLNAME_H
#define FULLNAME_H

#include "problem5-title.h"

class fullname : public title {
private:
    char* finalt;

public:
    fullname(const char*,const char*,char ,const char*,const char*);
    fullname(const fullname& obj);
    virtual ~fullname();
    void sethonour(const char* obj);
    virtual void print() const;
};

#endif