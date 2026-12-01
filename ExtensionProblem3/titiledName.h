#ifndef titledNAME_H
#define titledNAME_H
#include"Name.h"

class TitledName: public Name {
char* title{};



public:
TitledName();
TitledName(const char*, const char*, char, const char*);
TitledName(const TitledName& );
void setTitle(const char* );
void print() const;


~TitledName();

};

#endif 