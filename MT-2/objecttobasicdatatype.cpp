#include <iostream>
using namespace std;

class Number {
private:
    int x;

public:

    Number(int a) {
        x = a;
    }

    operator int() { // Conversion Function // operator = Keyword used for conversion // int = the data type in which we want to change
        return x;
    }
};

int main() {

    Number n1(100);

    int a = n1;

    cout << a;

    return 0;
}