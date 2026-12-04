#include <iostream>
using namespace std;

class Student {
public:
    int age;

    void display() {
        cout << age;
    }
};

int main() {
    Student s1;

    s1.age = 20;

    Student *ptr = &s1;

    ptr->display();

    return 0;
}