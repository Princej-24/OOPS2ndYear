// second one is here 
// 2. Constructor chaining in inheritance
// When a derived class object is created, the base class constructor executes before the derived class constructor

#include <iostream>
using namespace std;

class Parent {
public:
    Parent() {
        cout << "Parent constructor" << endl;
    }
};

class Child : public Parent {
public:
    Child() {
        cout << "Child constructor" << endl;
    }
};

int main() {

    Child c;

    return 0;
}