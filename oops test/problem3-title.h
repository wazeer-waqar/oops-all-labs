#ifndef TITLE_H
#define TITLE_H

#include "problem3-name.h"

class fullname :public Name {
private:
    char* title1{};
    char* finalt{};

public:
    fullname(const char* a, char b, const char* c, const char* t , const char* f)
        : Name(a, b, c) {
        assign(t, title1);
        assign(f,finalt);
    }
    fullname(const fullname& obj);
    ~fullname();
    void sethonour(const char* obj);
    void print() const;
};

#endif