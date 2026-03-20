#include<iostream>
using namespace std;
int main()
{
    int arr[5],sum=0;
    int largest=0;
    cout<<"Enter 5 numbers: ";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    if(arr[i]>largest)
        largest=arr[i];
}
cout<<"The largest num: "<<largest<<endl;
}