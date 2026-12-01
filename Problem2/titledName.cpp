#include"titiledName.h"

#include <iostream>
using namespace std;

        TitledName::TitledName(){}

        TitledName::TitledName(const char* t, const char* fn, char mi, const char* ln): Name(fn, mi, ln) {
            title= new char [1+findLength(t)];
            copyChars(t, title);

        }
        TitledName::TitledName(const TitledName& t_obj): Name(t_obj){
            title= new char [1+findLength(t_obj.title)];
            copyChars(t_obj.title, title);
        }
        void TitledName::setTitle(const char* Title){
            delete[] title;
            title= new char[1+findLength(Title)];
            copyChars(Title, title);
        }
        void TitledName::print() const{
            cout<<title<<' ';
            Name::print();
        }


        TitledName::~TitledName(){
            delete[] title;
        }
























