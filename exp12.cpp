
#include <iostream>
using namespace std;

class Complex {
    int real, imag;

public:
    Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;
    }

    // Overloading binary + operator
    Complex operator + (Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.imag = imag + c.imag;
        return temp;
    }

    // Overloading unary - operator
    Complex operator - () {
        Complex temp;
        temp.real = -real;
        temp.imag = -imag;
        return temp;
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {

    Complex c1(10, 20);
    Complex c2(5, 10);

    cout << "First Complex Number: ";
    c1.display();

    cout << "Second Complex Number: ";
    c2.display();

    // Binary operator overloading
    Complex c3 = c1 + c2;

    cout << "\nAddition of Complex Numbers: ";
    c3.display();

    // Unary operator overloading
    Complex c4 = -c1;

    cout << "Negation of First Complex Number: ";
    c4.display();

    return 0;
}
