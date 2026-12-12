#include <iostream>
using namespace std;

class Node {
public:
    int data;

    Node *next;
};

int main() {

    Node n1, n2;

    n1.data = 10;
    n2.data = 20;

    n1.next = &n2;
    n2.next = nullptr;

    cout << n1.data << endl;
    cout << n1.next->data;

    return 0;
}