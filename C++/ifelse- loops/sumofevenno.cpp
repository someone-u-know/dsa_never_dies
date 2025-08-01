//sum of even numbers till n
#include<iostream>
using namespace std;
int main(){
    int n, sum=0;
    cout<<"enter n\n";
    cin>>n;
    int i=0;
    cout<<"the even numbers are:"<<endl;
    while (i<=n){
        cout<<i<<endl;
        sum=sum+i;
        i=i+2;
    }
    cout<<"the sum of even numbers are"<<sum;


}