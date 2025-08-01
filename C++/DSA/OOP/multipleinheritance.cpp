#include <iostream>
#include <string>
using namespace std;

class Person
{
private:
    string name;
    int age;

public:
    Person(string n, int a)
    {
        this->name = n;
        this->age = a;
    }

    // Method to display personal details
    void displayDetails()
    {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
class Employee : public Person
{
private:
    int employeeID;
    double salary;

public:
    // Constructor
    Employee(string n, int a, int id, double sal) : Person(n, a)
    {
        this->employeeID = id;
        this->salary = sal;
    }

    // Method to display employee details
    void displayDetails() 
    {
        Person::displayDetails(); // Call base class method
        cout << "Employee ID: " << employeeID << ", Salary: $" << salary << endl;
    }
};
class Customer : public Person {
private:
    int customerID;
    double purchaseAmount;

public:
    // Constructor
    Customer(string n, int a, int id, double amount) 
        : Person(n, a) {
            this->customerID=id;
            this->purchaseAmount=amount;
        }

    // Method to display customer details
    void displayDetails()  {
        Person::displayDetails(); // Call base class method
        cout << "Customer ID: " << customerID << ", Purchase Amount: $" << purchaseAmount << endl;
    }
};

class VIPCustomer : public Employee, public Customer {
private:
    int vipLevel;

public:
    // Constructor
    VIPCustomer(string n, int a,  int eid, double sal,int cid, double amount, int vp):Customer(n,a,cid,amount), Employee(n,a,eid,sal){
        this->vipLevel=vp;
    }

    void displayDetails() {
        Employee::displayDetails(); // Call Customer method
        Customer::displayDetails();
        cout << "VIP Level: " << vipLevel << endl;
    }
};

int main(){

    VIPCustomer v1("adarsh", 8210, 808,200000,78,12000,1);
    v1.displayDetails();
}
