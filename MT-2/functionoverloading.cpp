#include <iostream>
using namespace std;

class Demo {
public:
    void add(int a, int b) {
        cout << "Sum = " << a + b << endl;
    }

    void add(int a, int b, int c) {
        cout << "Sum = " << a + b + c << endl;
    }

    void add(double a, double b) {
        cout << "Sum = " << a + b << endl;
    }
};

int main() {
    Demo obj;

    obj.add(10, 20);
    obj.add(10, 20, 30);
    obj.add(2.5, 3.5);

    return 0;
}
