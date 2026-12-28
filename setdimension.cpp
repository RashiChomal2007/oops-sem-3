class Box{
    private:
    int l,b,h;

    public:

    void setDimension(int l, int b, int h){

        this->l = l;
        this->b = b;
        this->h = h;

    }
    void showDimension()
    {
        cout<<this->l<<endl<<this->b<<endl<<this->h;
    }
};
void main(){
    clrscr();
    Box *p,smallBox;
    p=&smallBox;
    p->setDimension(5,10,15);
    p->showDimension();
    getch();

}



    //this pointer--this pointer cannnot be modified it
    // is used to refer collar object and function 