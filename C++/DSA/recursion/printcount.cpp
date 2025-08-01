//print numbers serially

#include<iostream>
using namespace std;

void print (int n){
    if(n==0){
        return;
    }
     
    print(n-1);
    cout<<n<<endl;
    return;
     
}

int main(){
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;
    print(n);

}