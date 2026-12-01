#include <iostream>
#include "Name.h"
using namespace std;

int main (){
    Name name1{"Object", 'O', "Programming"};
    Name name2{name1};
    name2.print();
    cout << endl;
    Name name3{"Certified", 'F', "Programming"};
   name3.print();
   cout<<endl;
   name3.print();
   cout<<endl;
   return 0;
}
