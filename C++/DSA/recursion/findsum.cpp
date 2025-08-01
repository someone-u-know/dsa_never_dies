#include<iostream>
using namespace std;
int findsum(int arr[], int size){
    if(size==0){
        return 0;
    }
    if(size==1){
        return arr[0];
    }
    return arr[0]+ findsum(arr+1,size-1);

}


int main(){
    int arr[6];
    for(int i =0; i<6; i++){
        cin>>arr[i];
    }

    int ans = findsum(arr, 6);
    cout<<endl;
    cout<<ans<<endl;
}