#include<iostream>
using namespace std;

inline int square(int n)
{
return n*n;
}
inline int cube(int n)
{
return n*n*n;
}
int main(){
    int n;
    int i;
    cout<<"enter 1 for finding square or 2 for finding cube";
    cin>>n;
    cout<<"enter the number";
    cin>>i;

    if(n==1){
        cout<<"square of the number is "<<square(i);
    }
    else{
        cout<<"cube of the number is"<< cube(i);
    }

}