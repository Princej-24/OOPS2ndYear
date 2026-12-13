#include <iostream>
using namespace std;

class Student {
public:
    int age;

    Student() {
        age = 20;
    }

    void display() const {
        cout << age;
    }
};

int main() {
    const Student s1;

    s1.display();

    return 0;
}

// A constant object can call only const member functions (apart from certain special cases)