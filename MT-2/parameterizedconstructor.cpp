#include <iostream>
using namespace std;

class Student {
public:
    int age;

    Student(int a) {
        age = a;
    }

    void display() {
        cout << age;
    }
};

int main() {
    Student s1(21);
    s1.display();

    return 0;
}