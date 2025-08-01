#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number of elements of the array ";
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cout<<"enter element "<<i+1<<endl;
        cin>>arr[i];
    }
    for(int i=0; i<n; i=i+2){
        int k=arr[i];
        arr[i]=arr[i+1];
        arr[i+1]=k;
    }
    for (int i=0;i<n;i++){
        cout<<arr[i];
    }
    

}