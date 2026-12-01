#include"Name.h"
#include <iostream>
using namespace std;

int Name::findLength(const char* str) const{
    int length{0};
    while(str[length] != '\0'){
        ++length;
    }
    return length;
}
void Name::copyChars(const char* src, char* dest){
    int i{0};
    while(src[i] != '\0'){
        dest[i]=src[i];
        ++i; 
    }
    dest[i]='\0';
}

        Name::Name(){};
       Name::Name(const char* fn, char mi,const char* ln): middleInitial(mi)
       {
        firstName= new char[1+findLength(fn)];
        copyChars(fn, firstName);
        lastName= new char[1+findLength(ln)];
        copyChars(ln, lastName);
       }

        Name::Name(const Name& obj):middleInitial(obj.middleInitial) {
            firstName=new char [1+findLength(obj.firstName)];
            copyChars(obj.firstName, firstName);
            lastName=new char [1+findLength(obj.lastName)];
            copyChars(obj.lastName, lastName);
        }


        Name& Name::operator=(const Name& obj){
            if(this != &obj){

                delete [] firstName;
                firstName=new char [1+findLength(obj.firstName)];
                copyChars(obj.firstName, firstName);
                middleInitial=obj.middleInitial;
                delete [] lastName;
                lastName=new char [1+findLength(obj.lastName)];
                copyChars(obj.lastName, lastName);
            }
            
           return *this;
        }
        void Name::print() const{
            cout<<firstName<<' '<<middleInitial<<' '<<lastName;
        }

 Name::~Name(){
    delete[] firstName;
    delete[] lastName;
 }

