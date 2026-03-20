#include<iostream>
using namespace std;
class Student
{
    private:
        int rollno;
        int totalmarks;
        string dob;
    public:
        Student(int r, int m, string d)
        {
            rollno = r;
            totalmarks = m;
            dob = d;
        }
        void display()
        {
            cout<<"Roll No: "<<rollno<<endl;
            cout<<"Total Marks: "<<totalmarks<<endl;
            cout<<"Date of Birth: "<<dob<<endl;
        }

};
int main()
{
    Student students[10]={
        {101, 50, "15/5/2003"},
        {102, 30, "14/2/2002"},
        {103, 20, "12/3/2003"},
        {104, 30, "29/5/2003"},
        {105, 60, "23/9/2004"},
        {106, 50, "7/7/2001"},
        {107, 80, "9/8/2003"},
        {108, 90, "20/8/2002"},
        {109, 10, "18/8/2002"},
        {110, 70, "16/6/2001"}
    };
    for(int i=0;i<10;i++)
    {
        students[i].display();
        cout<<" ";
    }
    return 0;
}