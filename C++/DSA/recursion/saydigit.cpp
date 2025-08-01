#include<iostream>
using namespace std;

void saydigit (int n, string arr[]){
    if(n==0){
        return;
    }
    int x= n%10;
    n=n/10;
    saydigit(n,arr);
    cout<<arr[x]<<endl;
}

int main(){
    string str[10]={"zero","one", "two","three", "four", "five", "six","seven","eight","nine"};
    int n;
    cin>>n;
    cout<<endl;
    saydigit(n,str);
    cout<<endl<<endl;
}