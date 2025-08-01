//whether to find a number is prime or not?
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter any number";
    cin>>n;
    int i=1;
    int count=0; 
    while(i<=n){
       
        if (n%i==0){
            count=count+1;
        }   
        i++;
    }
    if (count == 2){
        cout << "the number is a prime number";
    }    
    else {
        cout<<"the number is not a prime number";

    }
}