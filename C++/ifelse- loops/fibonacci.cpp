#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int a=0, b=1;
    if(n==1){
        cout<<a;
    }
    else if(n==2){
        cout<<a<<b;

    }
    else{
        int count;
        cout<<a<<" "<<b;
        for(int i=1;i<=n;i++){
            count = a+b;
            cout<<" "<<count;
            a=b;
            b=count;


        }
         
    }
}