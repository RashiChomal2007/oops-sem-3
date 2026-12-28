
#include <iostream>
using namespace std;

// Inheritance
class Person {
public:
    void displayPerson() {
        cout << "Person details displayed." << endl;
    }
};

class Student : public Person {
public:
    void study() {
        cout << "Student is studying." << endl;
    }
};

// Composition
class Engine {
public:
    void start() {
        cout << "Engine started." << endl;
    }
};

class Car {
    Engine e;

public:
    void drive() {
        e.start();
        cout << "Car is running." << endl;
    }
};

int main() {
    cout << "Inheritance:" << endl;
    Student s;
    s.displayPerson();
    s.study();

    cout << "\nComposition:" << endl;
    Car c;
    c.drive();

    return 0;
}
