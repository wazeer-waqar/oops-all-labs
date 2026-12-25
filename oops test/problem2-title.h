#ifndef TITLE_H
#define TITLE_H
#include "problem2-name.h"
class title : public Name {
private:
    char* title1{};
public:
    title(const char* a, char b, const char* c, const char* t)
        : Name(a, b, c) {
        assign(t, title1);
    }
    title(const title& obj);
    ~title();
    void settitle(const char* obj);
    void print() const;
};
#endif