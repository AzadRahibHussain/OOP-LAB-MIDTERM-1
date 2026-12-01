#ifndef FULLNAME_H
#define FULLNAME_H

#include"titiledName.h"

class FullName: public TitledName{
private:
    char* honour{};

public:
    FullName();
    FullName(const char*, const char*, char, const char*, const char*);
    FullName(const FullName& );
    void setHonour(const char* );
    void print() const;

    ~FullName();
};

#endif
