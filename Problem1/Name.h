#ifndef NAME_H
#define NAME_H

class Name{
    private:
        char* firstName{};
        char middleInitial{};
        char* lastName{};

        int findLength(const char* ) const;
        void copyChars(const char* , char* );
    public:
    Name();
        Name(const char*, char,const char*);
        Name(const Name& );
        Name& operator=(const Name& );
        void print() const;
        ~Name();
};

#endif 


