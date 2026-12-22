// Multiple inheritance can cause ambiguity when two base classes contain members with the same name
// It can be solved by :: scope resolution operator

#include <iostream>
using namespace std;

// Base class A
class A {
public:
    void show() {
        cout << "Class A" << endl;
    }
};

// Base class B
class B {
public:
    void show() {
        cout << "Class B" << endl;
    }
};

// Derived class C inheriting from A and B
class C : public A, public B {
};

int main() {
    C obj;

    // Calling show() directly causes ambiguity
    // obj.show();

    // Resolving ambiguity using scope resolution operator
    obj.A::show();
    obj.B::show();

    return 0;
}
