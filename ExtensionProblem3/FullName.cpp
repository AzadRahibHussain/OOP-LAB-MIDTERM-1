#include <iostream>
#include "FullName.h"
using namespace std;

  FullName::FullName(){}

    FullName::FullName(const char* t, const char* fn, char mi, const char* ln, const char* h): TitledName(t, fn, mi, ln),
     honour(new char [1+findLength(h)]){

        copyChars(h, honour);
    }

    FullName::FullName(const FullName& f_obj): TitledName(f_obj),
    honour(new char [1+findLength(f_obj.honour)]){
        copyChars(f_obj.honour, honour);
    }
    void FullName::setHonour(const char* h_str){
        honour=new char [1+findLength(h_str)];
         copyChars(h_str, honour);
    }
    void FullName::print() const{
        TitledName::print();
        cout<<' '<<honour;
    }

    FullName::~FullName(){
        delete[] honour;
    }


