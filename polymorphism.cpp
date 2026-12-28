#include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    void setData(int x, int y)
    {
        a = x;
        b = y;
    }

    void showData()
    {
        cout << a << " + " << b << "i" << endl;
    }

    Complex add(Complex c)
    {
        Complex temp;
        temp.a = a + c.a;
        temp.b = b + c.b;
        return temp;
    }
};

int main()
{
    Complex c1, c2, c3;

    c1.setData(5, 4);
    c2.setData(5, 2);

    c3 = c1.add(c2);

    cout << "Complex Number 1: ";
    c1.showData();

    cout << "Complex Number 2: ";
    c2.showData();

    cout << "Addition: ";
    c3.showData();

    return 0;
}