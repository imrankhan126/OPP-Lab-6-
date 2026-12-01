#ifndef TITLEDNAME_H
#define TITLEDNAME_H
#include "Name.h"

class TitledName : public Name {
private:
    char* title;
    char* copyTitle(const char* source);
public:
    TitledName(const char* title, const char* fName, char mInit, const char* lName);
    TitledName(const TitledName& other);
    TitledName& operator=(const TitledName& other);
    ~TitledName(); 
    
    void setTitle(const char* newTitle);
    void print() const;
};
#endif