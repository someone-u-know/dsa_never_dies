
#include <iostream>


using namespace std;


class Employee{
    protected:
        string name;
        int id;
        double salary;
    public:
    virtual void Rsal (int  d, int h, int b){}
    virtual void Partsal(int n, double p){}

    
    
};


class Regular: public virtual Employee{
    private:
        double DA;
        double HRA;
        double basic_salary;
    public:
    void Rsal(int  d, int h, int b){
         DA=d;
         HRA=h;
         basic_salary=b;
         cout<<"\nSalary of the Regular employee is "<<(DA+HRA+basic_salary);
    }
    
    
};


class PartTime: public virtual Employee{
    private:
        int number_of_hours;
        double pay_per_hour;
    public:
        void Partsal(int n, int p){
            number_of_hours=n;
            pay_per_hour=p;
            cout<<"\nSalary of the part-time employee  is "<<(number_of_hours*pay_per_hour);
        }
};   
       


int main()
{   
    int a,b,c,d,e;
    cout<<"enter DA"<<endl;
    cin>>a;
    cout<<"enter HRA"<<endl;
    cin>>b;
    cout<<"enter basic salary"<<endl;
    cin>>c;
    cout<<"enter hours of work"<<endl;
    cin>>d;
    cout<<"enter pay per hour"<<endl;
    cin>>e;
    Employee *emp;
    
    Regular h ;
    emp=&h;
    emp->Rsal(a,b,c);
    PartTime s;
    emp->Partsal(d,e);





    return 0;
}

