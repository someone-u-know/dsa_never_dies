// /*A BankAccount class that has:
// Private attributes for account holder's name, account number, and balance.
// A constructor to initialize these attributes.
// Public methods to:
// Deposit money
// Withdraw money
// Check the balance
// Display account details
// A derived class SavingsAccount that inherits from BankAccount and adds:
// An interest rate attribute.
// A method to apply interest to the balance.*/

#include <iostream>
#include <string>
using namespace std;

// class BA{
//     private:
//         string name;
//         int acn;
//         int bal;
//     public:

//         BA(string n, int a, int b){
//             this->name=n;
//             this->acn= a;
//             this->bal=b;
//         }
//         void depositmoney(int money){
//             this->bal= this->bal + money;
//         }
//         void withdrawmoney(int money){
//             if(this->bal-money<0){
//                 cout<<"nahi nikal sakte bhai"<<endl;
//             }
//             else{
//                 this->bal=this->bal-money;

//             }

//         }
//         int checkbalance(){
//             cout<<"your balance:"<<this->bal<<endl;
//             return this->bal;

//         }
//         void accountdetails(){
//             cout<<"name:"<<this->name;
//             cout<<"balance"<<this->bal;
//             cout<<"account no.:"<<this->acn<<endl;
//         }

// };

// class SA : public BA{
//     public:
//         const int si = 5;
//         int value;

//         SA(string n, int a, int b, int v):BA( n,  a,  b){
//             this->value=v;
//         }

//         void calc(){
//             int interest = (checkbalance()*si)/100;
//             cout<<"calculate_interest"<<interest<<endl;
//             value= value+interest;
//             cout<<"total interest: "<< value<<endl;
//         }

// };

// int main(){

//     BA m1("ram", 12345, 200000);
//     m1.checkbalance();

//     m1.withdrawmoney(500);
//     m1.checkbalance();
//     m1.depositmoney(10000);
//     m1.checkbalance();
//     m1.withdrawmoney(2345677);
//     m1.accountdetails();

//     cout<<endl<<endl;

//     SA m2("ram",123456,10000,500);
//     m2.accountdetails();
//     m2.depositmoney(1000);
//     m2.calc();
//     m2.accountdetails();

//     return 0;
// }
class A
{
private:
    int num1;

public:
    void show(int n){
        cout<<"bhai A ke andar hoon";

    }

};

class B : public A{
    public:
    void show(int n){
        cout<<"B ke andar hoon bhai ";
    }
};

int main(){

    A*  ram = new A();
    ram->show(5);

    return 0;
}