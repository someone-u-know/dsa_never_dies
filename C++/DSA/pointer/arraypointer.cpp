#include<iostream>
using namespace std;

int main(){
    int arr[]={2,3,4,5,6,7};
    cout<<"address of 1st memory block in array is "<< arr<<endl;
    cout<<"1st element"<< *arr <<endl;
    cout<<"3rd element is"<< *arr +2<<endl;

    // compiler reads a[i] = *(arr+1);
    cout<<"3rd element is"<< 2[arr]<<endl;
}