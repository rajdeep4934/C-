#include<iostream>
using namespace std;
class mydate
{
    private:
        int day,month,year;
    public:
        void accept()
        {
            cout<<"\nAccept day month and year\n";
            cin>>day>>month>>year;
        }
        void display()
        {
            cout<<"Date is "<<day<<"/"<<month<<"/"<<year<<endl;
        }
        void setDay(int d)
        {
            cout<<"Setter function is called\n";
            day=d;
        }
        void setMonth(int m)
        {
            cout<<"Setter function for month is called\n";
            month = m;
        }
        int getMonth()
        {
            return month;
        }
};
int main()
{
    mydate d1;
    cout<<"Size of object d1 is "<<sizeof(d1);
    d1.accept();
    d1.display();
    d1.setDay(27);
    d1.display();
    d1.setMonth(3);
    d1.display();
    int m=d1.getMonth();
    cout<<"Current value for Month is"<<m<<endl;
    return 0;
}