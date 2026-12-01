#include "TitledName.h"
#include <iostream>
#include <cstring>

using namespace std;
char* TitledName::copyTitle(const char* source) {
    if (source == nullptr) {
        return nullptr;
    }
    char* dest = new char[strlen(source) + 1];
    strcpy(dest, source);
    return dest;
}
TitledName::TitledName(const char* title, const char* fName, char mInit, const char* lName)
    : Name(fName, mInit, lName) {
    this->title = copyTitle(title);
}
TitledName::TitledName(const TitledName& other)
    : Name(other) {
    title = copyTitle(other.title);
}
TitledName& TitledName::operator=(const TitledName& other) {
    if (this != &other) {
        Name::operator=(other);
        delete[] title;
        title = copyTitle(other.title);
    }
    return *this;
}
TitledName::~TitledName() {
    delete[] title;
}
void TitledName::setTitle(const char* newTitle) {
    delete[] title;
    title = copyTitle(newTitle);
}
void TitledName::print() const {
    if (title != nullptr) {
        cout << title << " ";
    }
    Name::print();
}