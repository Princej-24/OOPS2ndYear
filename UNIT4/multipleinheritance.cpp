#include <iostream>
using namespace std;

class Father {
public:
    void skill1() {
        cout << "Father: Driving" << endl;
    }
};

class Mother {
public:
    void skill2() {
        cout << "Mother: Cooking" << endl;
    }
};

class Child : public Father, public Mother {
public:
    void skill3() {
        cout << "Child: Programming" << endl;
    }
};

int main() {
    Child c;

    c.skill1();
    c.skill2();
    c.skill3();

    return 0;
}