
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Rectangle : public Shape {
public:
    void area() override {
        int length = 10, breadth = 5;
        cout << "Area of Rectangle: "
             << length * breadth << endl;
    }
};

class Circle : public Shape {
public:
    void area() override {
        float radius = 7;
        cout << "Area of Circle: "
             << 3.14 * radius * radius << endl;
    }
};

int main() {
    Rectangle r;
    Circle c;

    r.area();
    c.area();

    return 0;
}
