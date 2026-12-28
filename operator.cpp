#include <bits/stdc++.h>
using namespace std;

class Marks
{
private:
    int marks;

public:
    Marks(int m);
    void showMarks();
};

// Scope resolution operator
Marks::Marks(int m)
{
    marks = m;
}

void Marks::showMarks()
{
    cout << "Marks = " << marks;
}

int main()
{
    Marks s1(40);
    s1.showMarks();

    return 0;
}