//WAP to explain virtual function by creating a base class Account
// which has virtual function deposit() and withdrawal(). Two classes 
// Saving and Current Account derived from Account and they have deposit()
//  and withdrawal(). Deposit is to add the balance into your account and 
  //Withdrawal is to get the withdrawal amount. Write a member function to 
// get the deposit and withdrawal amount and to update the balance information
//for current and savings etc. Write a member function to display the balance
// information for respective account.
#include<iostream>
using namespace std;
class account{
    public:
    virtual void deposit(){
        cout<<"this is account class"<<endl;
    }
    virtual void withdrawal(){
        cout<<"this is account class"<<endl;

    }
};
class saving : public account{
    int balance, sum;
    public:
    void getdata(int balance, int sum){
        this-> balance = balance;
        this->sum = sum;
    }
    void deposit(){
        balance = balance + sum;

    }
   void display(){
        cout<<balance<<endl;
    }
    void withdrawal(){
        balance = balance - sum;
    }
};
class current  : public account{
    int balance, sum;
    public:
    void getdata(int balance, int sum){
        this-> balance = balance;
        this->sum = sum;
    }
    void deposit(){
        balance = balance + sum;

    }
    void withdrawal(){
        balance = balance- sum;
    }
    void display(){
        cout<<balance<<endl;
    }

};
int main(){
    current c;
    c.getdata(1500, 20);
    saving s;
    s.getdata(1500,400);
    account * ptr;
    ptr= &s;
    ptr->withdrawal();
    s.display();
    


    return 0;
}