
#include <iostream>
#include <memory>
using namespace std;

int main() {

    // Using unique_ptr
    unique_ptr<int> ptr1 = make_unique<int>(100);

    cout << "Unique Pointer Value: " << *ptr1 << endl;

    // Using shared_ptr
    shared_ptr<int> ptr2 = make_shared<int>(200);

    cout << "Shared Pointer Value: " << *ptr2 << endl;

    // Sharing ownership
    shared_ptr<int> ptr3 = ptr2;

    cout << "Shared Pointer Count: " << ptr2.use_count() << endl;

    cout << "Value using ptr3: " << *ptr3 << endl;

    return 0;
}
