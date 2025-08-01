#include<iostream>
using namespace std;

int  mul(int a, int b){
    if(a==0 || b==0){
        return 0;
    }
    //edge case

    bool flag=0;
    if(a<0 && b>0){
        flag=1;
    }
    if(b<0 && a>0){
        flag=1;
    }

    a= abs(a);
    b=abs(b);
    int p=0;
    for(int i=1; i<=b;i++){
        p = p+a;
    }

    if(flag==1){
        return -p;
    }
    else{
        return p;

    }
    
}

int main(){
    int a;
    int b;
    cout<<"enter first no."<<endl;
    cin>>a;
    cout<<"enter second no."<< endl;
    cin>>b;

    int ans = mul(a,b);
    cout<<"the product of the numbers is"<<ans;
}