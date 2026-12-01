#ifndef NAME_H
#define NAME_H
class Name {
private:
    char* firstName;
    char middleInitial;
    char* lastName;
    char* copyString(const char* source);
public:  
   Name(const char* fname, char mInit, const char* lName);
   Name(const Name& other);
   Name& operator=(const Name& other);
   ~Name();
   void print() const;
};
#endif
