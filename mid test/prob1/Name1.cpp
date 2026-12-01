#include "Name.h"
#include <iostream>
#include <cstring>

using namespace std;
char* Name::copyString(const char* source) {
    if (source == nullptr) {
        return nullptr;
    }
    char* dest = new char[strlen(source) + 1];
    strcpy(dest, source);
    return dest;
}
Name::Name(const char* fName, char mInit, const char* lName) {
    firstName = copyString(fName);
    middleInitial = mInit;
    lastName = copyString(lName);
}
Name::Name(const Name& other) {
    firstName = copyString(other.firstName);
    middleInitial = other.middleInitial;
    lastName = copyString(other.lastName);
}
Name& Name::operator=(const Name& other) {
    if (this != &other) {
        delete[] firstName;
        delete[] lastName;
        firstName = copyString(other.firstName);
        middleInitial = other.middleInitial;
        lastName = copyString(other.lastName);
    }
    return *this;
}
Name::~Name() {
    delete[] firstName;
    delete[] lastName;
}
void Name::print() const {
    if (firstName != nullptr) {
        cout << firstName << " ";
    }
    cout<<middleInitial<<".";
    if(lastName!=nullptr){
    
        cout<<lastName;
    }
    }
