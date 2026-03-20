#include<iostream>
using namespace std;
string companyName="IET Techsolutions Pvt Ltd";
class Employee
{
    private:
        int EmployeeId;
        string name;
        int salary;
        static int totalEmployee;
    public:
        Employee(int e, string n, int s)
        {
            EmployeeId = e;
            name = n;
            salary = s;
            totalEmployee++;
        }
        void display()
        {
            cout<<"\nEmployee Id: "<<EmployeeId<<endl;
            cout<<"FullName: "<<name<<endl;
            cout<<"Salary: "<<salary<<endl;
        }
        static void showTotalEmployee()
        {
            cout<<"\nTotal Employee: "<<totalEmployee<<endl;
        }
};
int Employee::totalEmployee=0;
int main()
{
    Employee employee[5]={
        {101, "Rohan", 5000},
        {102, "Amit", 6000},
        {103, "Rohit", 8000},
        {104, "Sahil", 2000},
        {105, "Om", 2000}
    };
    for(int i=0;i<=5;i++)
    {
        employee[i].display();
        cout<<"--------------";
    }
    Employee::showTotalEmployee();
    return 0;
}