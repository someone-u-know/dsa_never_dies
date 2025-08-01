#include<iostream>
using namespace std;

bool checksort(int arr[], int size){
    if(size==0 || size==1){
        return 1;
    }

    if(arr[0]>arr[1]){
        return 0;
    }

    return checksort(arr+1, size-1);

}

int main(){
    int arr[6];
    for(int i =0; i<6; i++){
        cin>>arr[i];
    }

    bool ans = checksort(arr, 6);
    cout<<endl;
    cout<<ans<<endl;
}