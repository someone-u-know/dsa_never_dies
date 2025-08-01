#include<iostream>
using namespace std;
int pivot(int &arr, int size){
    int s=0;
    int e=size-1;
    while(s<=e){
        int mid = s+(e-s)/2;    
        if(arr[mid]<arr[0]){
            e= mid;

        }
        else{
            s=mid+1;
        }
    }
    return e;
}
int main(){
    int arry[5]={7,9,2,3,4};
    int c = pivot(arry[5],5);
    cout<<arry;



    return 0;
}
