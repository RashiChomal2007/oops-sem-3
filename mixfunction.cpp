#include <iostream>
using namespace std;

class Demo
{
    int x;

public:
    Demo(int a)
    {
        x = a;
    }


    inline void show()
    {
        cout << "Value of x = " << x << endl;
    }

    
    static void message()
    {
        cout << "This is a static function." << endl;
    }

    
    friend void display(Demo d);
};


void display(Demo d)
{
    cout << "Friend function: x = " << d.x << endl;
}

int main()
{
    Demo obj(10);

    obj.show();         
    Demo::message();     
    display(obj);        

    return 0;
}