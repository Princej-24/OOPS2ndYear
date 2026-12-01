// we can chain constructor in two ways 
// first one is here
// 1. Constructor chaining using a delegating constructor
// In C++, one constructor can call another constructor of the same class using a member initializer list
#include <iostream>
using namespace std;

class Student {
public:
    int age;
    int marks;

    Student() : Student(20, 80) {
        cout << "Default constructor called" << endl;
    }

    Student(int a, int m) {
        age = a;
        marks = m;

        cout << "Parameterized constructor called" << endl;
    }

    void display() {
        cout << age << " " << marks;
    }
};

int main() {

    Student s1;

    s1.display();

    return 0;
}