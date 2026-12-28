
#include <iostream>
using namespace std;

class Distance
{
    float meters;

public:
    // Basic type to user-defined type
    Distance(float m)
    {
        meters = m;
    }

    // User-defined type to basic type
    operator float()
    {
        return meters;
    }

    void display()
    {
        cout << "Distance = " << meters << " meters" << endl;
    }
};

int main()
{
    // Basic to basic type conversion
    int num = 10;
    float f = num;

    cout << "Basic to Basic Conversion:" << endl;
    cout << "Integer value = " << num << endl;
    cout << "Float value = " << f << endl;

    // Basic to user-defined type conversion
    float value = 25.5;
    Distance d = value;

    cout << "\nBasic to User-defined Conversion:" << endl;
    d.display();

    // User-defined to basic type conversion
    float result = d;

    cout << "\nUser-defined to Basic Conversion:" << endl;
    cout << "Distance in float = " << result << endl;

    return 0;
}
