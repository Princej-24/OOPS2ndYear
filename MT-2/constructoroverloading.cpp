#include <iostream>
using namespace std;

class Student {
public:
    int age;

    Student() {
        age = 0;
    }

    Student(int a) {
        age = a;
    }

    Student(int a, int b) {
        age = a + b;
    }

    void display() {
        cout << age << endl;
    }
};

int main() {

    Student s1;
    Student s2(20);
    Student s3(10, 15);

    s1.display();
    s2.display();
    s3.display();

    return 0;
}