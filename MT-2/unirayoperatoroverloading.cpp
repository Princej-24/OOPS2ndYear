// Overloading unary minus (-)

#include <iostream>
using namespace std;

class Number {
public:
    int x;

    Number(int a) {
        x = a;
    }

    void operator -() { // operator overloading // This tells the compiler that we are overloading the unary minus (-) operator
        x = -x;
    }

    void display() {
        cout << x;
    }
};

int main() {

    Number n1(10);

    -n1;

    n1.display();

    return 0;
}

// output 
// -10