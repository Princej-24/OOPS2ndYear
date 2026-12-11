// Operator Overloading Using Member Functions
// binary operator overloading is the example of this type

#include <iostream>
using namespace std;

class Number {
public:
    int x;

    Number(int a) {
        x = a;
    }

    Number operator +(Number obj) {
        return Number(x + obj.x);
    }
};

int main() {

    Number a(5);
    Number b(10);

    Number c = a + b;

    cout << c.x;

    return 0;
}