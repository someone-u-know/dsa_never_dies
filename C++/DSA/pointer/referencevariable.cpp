#include<iostream>
using namespace std;
int main(){
    int i=100;
    int &j= i;
    i++;
    j++;
    cout<<j<<endl;
    int *x=&i;
    (*x)++;
    cout<<*x<<endl;
}
