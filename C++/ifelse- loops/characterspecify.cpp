//specify lower case upper case and numbers
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"enter anything\n";
    cin>>ch;
    if(ch<'z' && ch>'a'){
        cout<<"it is an lower case";
    }
    else if(ch<'Z' && ch>'A'){
        cout<<"it is an uppercase";

    }
    else{
        cout<< "it is a number";

    }
    
}