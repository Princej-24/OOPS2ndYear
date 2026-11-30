#include <iostream>
using namespace std;

class Student {
public:
    int roll;

    Student() {
        roll = 101;
        cout << "Constructor called";
    }

    void display() {
        cout << "\nRoll Number: " << roll;
    }
};

int main() {
    Student s1;
    s1.display();

    return 0;
}