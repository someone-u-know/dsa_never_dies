#include<iostream>
using namespace std;

int bs(int arr[], int s, int e, int k){
    if(s>e){
        return -1;
    }

    int mid = s+(e-s)/2;
    if(arr[mid]==k){
        return mid;
    }
    else if(arr[mid]>k){
        int c = bs(arr,s,mid-1,k);
        return c;
    }
    else{
        int c =  bs(arr,mid+1,e,k);
        return c;
    }
}

int main(){
    int arr[7]={1,2,3,4,5,6,7};

    int k;
    cin>>k;
    
    int ans = bs(arr,0,6,k);

    cout<<ans;

    
}