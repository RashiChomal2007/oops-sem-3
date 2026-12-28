
#include<iostream>
using namespace std;
struct Complex
{
    int a,b;
    public:

    void set(int x,int y){
        a=x,b=y;
    }
    public:
    void show()
    {
        cout<<"value of real part:"<<a<<"value of imaginary part "<<b;


    }


};
int main()
{
    Complex s1;
    s1.set(5,4);
    s1.show();

}
//hw 1. create 2 complex no 2+3i,4+5i
//2. use member function to add them and display result
 