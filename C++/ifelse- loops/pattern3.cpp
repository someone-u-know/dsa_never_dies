/*
*
**
***
****
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number";
    cin>>n;
    int i=1;
    
    while(i<=n){
        int j=1;
        while (j<=i){
            cout<<"*";
            j=j+1;
        }
        cout<<endl;
        i=i+1;

    }
    
}
/*
#include<iostream>
using namespace std;
int main(){
int num;
cin>>num;
for(int i=1;i<=num;i++){
    for(int j=1;j<=i;j++){
        cout<<"*";
    }
    cout<<endl;
}

return 0;
}
*/
