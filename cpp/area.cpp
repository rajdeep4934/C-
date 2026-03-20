#include<iostream>
using namespace std;
int area(int side)
{
    return side*side;
}
int area(int length, int breadth)
{
    return length*breadth;
}
double area(double side)
{
    return side*side;
}
int main()
{
    int s = 5, l = 4, b = 6;
    double ds = 3.5;
    cout<<"Area of sq(int): "<<area(s)<<endl;
    cout<<"Area of rec: "<<area(l, b)<<endl;
    cout<<"Area of sq(ds): "<<area(ds)<<endl;
    return 0;

}
