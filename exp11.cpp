
#include <iostream>
using namespace std;

// Function for integer addition
int add(int a, int b) {
    return a + b;
}

// Function for float addition
float add(float a, float b) {
    return a + b;
}

// Function for double addition
double add(double a, double b) {
    return a + b;
}

int main() {

    cout << "Addition of Integers: "
         << add(10, 20) << endl;

    cout << "Addition of Float Numbers: "
         << add(5.5f, 4.5f) << endl;

    cout << "Addition of Double Numbers: "
         << add(12.25, 7.75) << endl;

    return 0;
}
