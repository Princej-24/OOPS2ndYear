// call by value 
// call by reference
// class and object 
// constructor and destructor

#include <bits/stdc++.h>
using namespace std;

class Student {
    protected:
        int rollNo;
        string name;
    
    public:
    void getStudentDetails() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;
    }
};

class Result : public Student {
private:
    int m1, m2, m3;
    int total;

public:
    void getMarks() {
        cout << "Enter marks of 3 subjects: ";
        cin >> m1 >> m2 >> m3;

        total = m1 + m2 + m3;
    }

    void display() {
        cout << "Student Result" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Subject 1 Marks: " << m1 << endl;
        cout << "Subject 2 Marks: " << m2 << endl;
        cout << "Subject 3 Marks: " << m3 << endl;
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
	Result r;

    r.getStudentDetails();
    r.getMarks();
    r.display();

    return 0;
}