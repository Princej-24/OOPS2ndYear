// This can be achieved using a single-argument constructor

#include <iostream>
using namespace std;

class Number {
public:
    int x;

    Number(int a) {
        x = a;
    }

    void display() {
        cout << x;
    }
};

int main() {

    int a = 100;

    Number n1 = a;

    n1.display();

    return 0;
}