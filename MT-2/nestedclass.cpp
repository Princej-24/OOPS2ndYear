#include <iostream>
using namespace std;

class University {
public:

    class Student {
    public:
        void display() {
            cout << "I am a student";
        }
    };
};

int main() {
    University::Student s1;

    s1.display();

    return 0;
}