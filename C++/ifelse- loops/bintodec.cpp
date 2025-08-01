#include<iostream>
#include<math.h>
using namespace  std;
int main(){
    int n;
    cout<<"enter ay binary number";
    cin>>n;
    int ans=0;
    int i=0;

    while(n){
        int digit =n%10;
        ans= ans+ (pow(2,i)*digit);
        n=n/10;
        i++;

    }
    cout<<"the decimal is"<<ans<<endl;
}