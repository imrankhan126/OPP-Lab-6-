#include <iostream>
#include "TitledName.h"
using namespace std;
int main() {
    TitledName name1{"Mr", "Certified", 'F', "Programmer"};
    TitledName name2{name1};
    name2.setTitle("Mrs.");
    name1.print();
    cout << endl;
    name2.print();
    cout << endl;
    return 0;
}
