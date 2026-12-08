#include <iostream>
using namespace std;

class A {
    int ANum{};
protected:
    void print() {
        cout << "ANum = " << ANum << endl;
    }
public:
    A(int num = 0) : ANum{num} {}
};

class B {
    char BChar{};
protected:
    void print() {
        cout << "BChar = " << BChar << endl;
    }
public:
    B(char ch = '\0') : BChar{ch} {}
};

class C : public A, public B {
    double CDouble{};
public:
    C(int num, char ch, double dbl) : A{num}, B{ch}, CDouble{dbl} {}

    void print() {
        B::print();
        cout << "CDouble = " << CDouble << endl;
        A::print();
    }
};

int main() {
    C obj{23, 'b', 23.9};
    obj.print();
    return 0;
}