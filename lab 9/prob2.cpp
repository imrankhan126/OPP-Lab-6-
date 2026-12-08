#include <iostream>
#include <cstring>
using namespace std;

class A {
    char* cptr;
protected:
    void print() {
        cout << "cptr A = \"" << (cptr ? cptr : "") << "\"" << endl;
    }
public:
    A(const char* str = "") {
        cptr = new char[strlen(str) + 1];
        strcpy(cptr, str);
    }
    A(const A& other) {
        cptr = new char[strlen(other.cptr) + 1];
        strcpy(cptr, other.cptr);
    }
    A& operator=(const A& other) {
        if (this != &other) {
            delete[] cptr;
            cptr = new char[strlen(other.cptr) + 1];
            strcpy(cptr, other.cptr);
        }
        return *this;
    }
    ~A() {
        delete[] cptr;
    }
};

class B {
    char* cptr;
protected:
    void print() {
        cout << "cptr B = \"" << (cptr ? cptr : "") << "\"" << endl;
    }
public:
    B(const char* str = "") {
        cptr = new char[strlen(str) + 1];
        strcpy(cptr, str);
    }
    B(const B& other) {
        cptr = new char[strlen(other.cptr) + 1];
        strcpy(cptr, other.cptr);
    }
    B& operator=(const B& other) {
        if (this != &other) {
            delete[] cptr;
            cptr = new char[strlen(other.cptr) + 1];
            strcpy(cptr, other.cptr);
        }
        return *this;
    }
    ~B() {
        delete[] cptr;
    }
};

class C : public A, public B {
    char* cptr;
public:
    C(const char* strA, const char* strB, const char* strC)
        : A{strA}, B{strB} {
        cptr = new char[strlen(strC) + 1];
        strcpy(cptr, strC);
    }
    C(const C& other)
        : A{other}, B{other} {
        cptr = new char[strlen(other.cptr) + 1];
        strcpy(cptr, other.cptr);
    }
    C& operator=(const C& other) {
        if (this != &other) {
            A::operator=(other);
            B::operator=(other);
            delete[] cptr;
            cptr = new char[strlen(other.cptr) + 1];
            strcpy(cptr, other.cptr);
        }
        return *this;
    }
    ~C() {
        delete[] cptr;
    }

    void print() {
        B::print();
        A::print();
        cout << "cptr C = \"" << (cptr ? cptr : "") << "\"" << endl;
    }
};

int main() {
    C obj{"Hello", "World", "Failed"};
    obj.print();
    return 0;
}
