#include<iostream>
using namespace std;
class Box{
    int length;
    int breadth;
    public:
    void setdata(int l,int b){
        length=l,breadth=b;
    }
    int getlength(){
        return length;
    }
    int getbreadth(){
        return breadth;
    }
};
int calculateArea(Box b){
    return b.getlength()*b.getbreadth();
}
int main(){
    Box b1;
    b1.setdata(50,5);
    int area=calculateArea(b1);
    cout<<area;
    return 0;
    
}