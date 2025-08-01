#include <iostream>
using namespace std;

class Employee
{
    protected:
        int employee_id;
        char Employee_name[100];
        double salary;
    public:
        virtual void Rsalary(double a, double b,double c){};
        virtual void PSalary(int a, double b){};
};

class Regular : public Employee
{
    protected:
        double DA;
        double HRA;
        double Basic_Salary;

    public:
        void Rsalary(double a, double b,double c)
        {
            DA=a;
            HRA = b;
            Basic_Salary = c;
            
            cout<<"Salary of the regular enployee is: " << (DA+HRA+Basic_Salary) << "\n";
        }
};

class Parttime : public Employee
{
    protected:
        int n;
        double Pay;

    public:
        void PSalary(int a, double b)
        {
            n=a;
            Pay=b;
            
            cout<<"Salary of the Part time enployee is: " << (n*Pay) << "\n";
        }
};

int main()
{
    double a,b,c,e;
    int d;
    cout<<"Enter DA: ";
    cin>>a;
    cout<<"Enter HRA: ";
    cin>>b;
    cout<<"Enter Basic Salary: ";
    cin>>c;
    cout<<"Enter No. of hours of work: ";
    cin>>d;
    cout<<"Enter Payment per hour: ";
    cin>>e;

    Employee *emp;
    Regular r;
    Parttime p;
    emp=&r;
    emp->Rsalary(a,b,c);

    emp=&p;
    emp->PSalary(d,e);

    return 0;
    
}