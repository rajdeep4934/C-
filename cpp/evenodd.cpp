#include<iostream>
using namespace std;
int main()
{
    int i,arr[5],evenCount=0,oddCount=0;
    cout<<"Enter 5 num: ";
    for(i=0;i<5;i++)
    {
        cin>>arr[i];
        if(arr[i] % 2 == 0)
            evenCount++;
        else
            oddCount++;
    }
    cout<<"Even Num: "<<evenCount<<endl;
    cout<<"Odd Num: "<<oddCount<<endl;
    return 0;
}