#include <iostream>
#include "FullName.h"
using namespace std;
int main() {
    FullName name1{"Mr", "Certified", 'F', "Programmer", "Khagga"};
    FullName name2{name1};
    name2.setHonour("Chaudhary");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;
    return 0;
}