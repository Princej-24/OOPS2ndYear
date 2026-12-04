#include <iostream>
using namespace std;

class Student {
public:
    int age;

    Student() {
        age = 20;
    }

    void display() {
        cout << age;
    }
};

int main() {

    Student *ptr = new Student;

    ptr->display();

    delete ptr;

    return 0;
}