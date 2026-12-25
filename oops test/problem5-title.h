#ifndef TITLE_H
#define TITLE_H
#include "problem5.h"
class title : public Name {
protected:
    char* title1{};
public:
    title(const char* t ,const char* a, char b, const char* c)
        : Name(a, b, c) {
        assign(t, title1);
    }
    title(const title& obj);
    virtual ~title();
    void settitle(const char* obj);
    virtual void print() const;
};
#endif