#include <iostream>
#include <memory>
using namespace std;

int main() {

    unique_ptr<int> p1 = make_unique<int>(100);

    cout << *p1;

    return 0;
}

// shared pointer

#include <iostream>
#include <memory>
using namespace std;

int main() {

    shared_ptr<int> p1 = make_shared<int>(50);

    shared_ptr<int> p2 = p1;

    cout << *p1 << endl;
    cout << *p2 << endl;

    cout << p1.use_count();

    return 0;
}