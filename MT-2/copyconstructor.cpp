#include <iostream>
using namespace std;

class Student {
public:
    int age;

    Student(int a) {
        age = a;
    }

    Student(const Student &s) {
        age = s.age;
    }

    void display() {
        cout << age << endl;
    }
};

int main() {
    Student s1(20);

    Student s2(s1);

    s1.display();
    s2.display();

    return 0;
}