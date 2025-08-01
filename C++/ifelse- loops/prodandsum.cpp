#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter an integer";
    cin>>n;
    int prod=1,sum=0;
    while(n!=0){
        sum=sum+n%10;
        prod=prod* n%10;
        n=n/10;


    }
    cout<<"sum"<<sum<<endl;
    cout<<"prod"<<prod;
}