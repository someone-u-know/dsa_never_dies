#include<iostream>
#include<string>
using namespace std;

int partition (int arr[], int s, int e){

    //loop
    int pivot =arr[s];
    int flag=0;
    for(int i =s ; i<e; i++){
        if(arr[i]<pivot){
            flag++;
        }
    }
    int pi = flag+s;
    swap(arr[0], arr[pi]);

    int m=s;
    int n=e;
    while(m < pi && pi<n){
        while(arr[m]<pivot){
            m++;
        }
        while(arr[n]>pivot){
            n--;
        }
        if(m<pi && n>pi){
            swap(arr[m],arr[n]);
        }

        
    }
    return pi;


}

void qs(int arr[], int s, int e){

    //base case
    if(s>=e){
        return;             
    }


    int p = partition (arr, s, e);
    //left side 
    qs(arr,s,p-1);
    //rigth side
    qs(arr,s,p+1);



}

int main(){

    int arr[10]={1,2,31,3,3,4,7,12,9,23};
    qs(arr,0,9);
    for(int i = 0 ; i<10; i++){
        cout<<" "<<arr[i];
    }
}



