#ifndef NAME_H
#define NAME_H

class Name{
    private:
        char* firstName{};
        char middleInitial{};
        char* lastName{};

  
    public:
        Name();
        Name(const char*, char,const char*);
        Name(const Name& );
        Name& operator=(const Name& );
        int findLength(const char* ) const;
        void copyChars(const char* , char* );
        void print() const;
        ~Name();
};

#endif 


