#include<iostream>
using namespace std:
class Employee
{
    public:
    int id;
    char name[30];
};
int main()
{
    Employee emp[5];
    for(int i=0; i<5;i++)
    {
        cout<<"Enter ID and Name :\n";
        cin>>emp[i].id>>emp[i].name;
    }
    cout<<"\n Employe Detail\n";
    for(int i=0;i<5;i++)
    {
        cout<<emp[i].id<<" "<<emp[i].name<<endl;

    }
}
