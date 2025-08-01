#include<iostream>
using namespace std;
int bs(int arr[],int size,int key){
    int start=0;
    int end=size-1;
    
    while(start<=end){
        int mid= (start+end)/2;
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]>key){
            end=mid-1;

        }
        else{
            start=mid+1;
            
        }

    }
    return -1;
}
int main(){
    int arr[5]={2,12,32,34,51};
    int arry[10]={2,12,32,34,51,101,122,134,156,177};
    int c=bs(arr,5,34);
    int d=bs(arry,10,177);
    cout<<c;
    cout<<d;
    





}