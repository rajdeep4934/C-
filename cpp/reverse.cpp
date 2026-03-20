#include<iostream>
using namespace std;
int main()
{
    int i, arr[5];
    cout<<"Enter 5 num: ";
    for(i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    cout<<"Reverse arr: ";
    for(i=4;i>=0;i--)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}