// A static member function can be called without creating an object

#include <iostream>
using namespace std;

class Student {

public:

    // Static Data Member
    static int marks;

    // Constructor
    Student() {
        cout << "Constructor Called" << endl;
    }

    // Static Member Function
    static void display() {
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

    // Calling Static Member Function
    Student::display();

    return 0;
}
