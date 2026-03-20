#include<iostream>
using namespace std;
class complex 
{
    int real, img;
    public:
        void accept()
        {
            cout<<"\nAccept value for real and img\n";
            cin>>real>>img;
        }
        void display()
        {
            cout<<"Complex number is "<<real<<"+"<<img<<"i"<<endl;
        }
        void setreal(int r)
        {
            cout<<"Setter function is called\n";
            real = r;
        }
        int getreal()
        {
            return real;
        }
};
int main()
{
    complex c1;
    cout<<"Size of c1 is"<<sizeof(c1);
    c1.accept();
    c1.display();
    c1
}