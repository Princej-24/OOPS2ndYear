#include <iostream>
using namespace std;

class Student {

public:

    // Data Members
    string name;
    int rollNo;

    // Static Data Member
    static int marks;

    // Constructor
    Student() {
        name = "Prince";
        rollNo = 24;
        cout << "Constructor Called" << endl;
    }

    // Member Function
    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }

    // Destructor
    ~Student() {
        cout << "Destructor Called" << endl;
    }
};

// Defining Static Data Member
int Student::marks = 90;

int main() {

    // Creating Object
    Student s1;

    // Calling Member Function
    s1.display();

    return 0;
}

// A static data member belongs to the class rather than to individual objects
// This means all objects share the same static data member