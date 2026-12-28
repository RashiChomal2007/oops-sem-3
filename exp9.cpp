
#include <iostream>
using namespace std;

class Student {
public:
    int rollNo;
    string name;

    void getData() {
        cout << "Enter Roll No: ";
        cin >> rollNo;

        cout << "Enter Name: ";
        cin >> name;
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }
};

int main() {
    // Pointer to a single object
    Student *ptr = new Student;

    cout << "Enter details of one student:" << endl;
    ptr->getData();

    cout << "\nStudent Details:" << endl;
    ptr->display();

    delete ptr;

    // Dynamic array of objects
    int n;
    cout << "\nEnter number of students: ";
    cin >> n;

    Student *arr = new Student[n];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << ":" << endl;
        arr[i].getData();
    }

    cout << "\nAll Student Details:" << endl;

    for (int i = 0; i < n; i++) {
        arr[i].display();
        cout << endl;
    }

    delete[] arr;

    return 0;
}
