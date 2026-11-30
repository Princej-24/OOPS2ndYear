#include <iostream>
using namespace std;

class Student {

public:

    // Data Members
    string name;
    int rollNo;
    int marks;

    // Member Function
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main() {

    Student s1;

    // Assigning values to data members
    s1.name = "Prince";
    s1.rollNo = 24;
    s1.marks = 90;

    // Calling member function
    s1.display();

    return 0;
}
