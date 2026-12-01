#include "FullName.h"
#include <iostream>
#include <cstring>

using namespace std;
char* FullName::copyHonour(const char* source) {
    if (source == nullptr) {
        return nullptr;
    }
    char* dest = new char[strlen(source) + 1];
    strcpy(dest, source);
    return dest;
}
FullName::FullName(const char* title, const char* fName, char mInit, const char* lName, const char* honour)
    : TitledName(title, fName, mInit, lName) {
    this->honour = copyHonour(honour);
}
FullName::FullName(const FullName& other)
    : TitledName(other) {
    honour = copyHonour(other.honour);
}
FullName& FullName::operator=(const FullName& other) {
    if (this != &other) {
        TitledName::operator=(other);
        delete[] honour;
        honour = copyHonour(other.honour);
    }
    return *this;
}
FullName::~FullName() {
    delete[] honour;
}
void FullName::setHonour(const char* newHonour) {
    delete[] honour;
    honour = copyHonour(newHonour);
}
void FullName::print() const {
    TitledName::print();
    if (honour != nullptr) {
        cout << " " << honour;
    }
}