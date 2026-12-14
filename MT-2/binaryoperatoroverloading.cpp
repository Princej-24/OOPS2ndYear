// this is also the example of operator overloading using member function

#include <iostream>
using namespace std;

class Number {
public:
    int x;

    Number(int a) {
        x = a;
    }

    Number operator +(Number obj) { 

        Number temp(0); // Creates a temporary object named temp and initializes its value to 0

        temp.x = x + obj.x;

        return temp;
    }

    void display() {
        cout << x;
    }
};

int main() {

    Number n1(10);
    Number n2(20);

    Number n3 = n1 + n2;

    n3.display();

    return 0;
}