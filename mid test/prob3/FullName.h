#ifndef FULLNAME_H
#define FULLNAME_H

#include "TitledName.h"
class FullName : public TitledName {
private:
    char* honour;
    char* copyHonour(const char* source);
public:
    FullName(const char* title, const char* fName, char mInit, const char* lName, const char* honour);
    FullName(const FullName& other);
    FullName& operator=(const FullName& other);
    ~FullName();
    void setHonour(const char* newHonour);
    void print() const;
};
#endif