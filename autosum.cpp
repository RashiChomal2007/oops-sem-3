#include<iostream>
#include<typeinfo>
using namespace std;
int main()
{
    int aray[5];
    for(int &a:aray)
    {
        cout<<"enter some value"<<endl;
        cin>>a;
    }
    for(auto a:aray)
    {
        cout<<a<<endl;
    }
    return 0;
   // auto i=0,pi=3.14;
   
   // return 0;
//    int a[5]={2,3,4,5,6};
//    for(int i=0;i<5;i++)
//    {
    // cout<<a[i]<<endl;
//    }
//    return 0;

}