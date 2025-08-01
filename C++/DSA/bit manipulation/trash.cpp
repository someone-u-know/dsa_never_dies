#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int c = pow(2,4);
    // cout<<c;
    string s = "1101";
    int num =0;
    int n = s.length();
    for(int i =0 ; i<n ; i++){
        int temp = s[i]-'0';
        num=(num*10) + temp ;
    }
    cout<<num<<endl;
    
    

}

