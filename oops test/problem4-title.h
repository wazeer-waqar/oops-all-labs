#ifndef TITLE_H
#define TITLE_H
#include "problem4.h"
class title : public Name {
protected:
    char* title1{};
public:
    title(const char* t ,const char* a, char b, const char* c)
        : Name(a, b, c) {
        assign(t, title1);
    }
    title(const title& obj);
    ~title();
    void settitle(const char* obj);
    void print() const;
};
#endif