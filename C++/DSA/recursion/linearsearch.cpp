#include<iostream>
using namespace std;
bool linearsearch(int arr[], int size, int k){
    if(size==0){
        return 0;
    }
    if(arr[0]==k){
        return 1;
    }

    return linearsearch(arr+1, size-1,k);

}

int main(){
    int arr[6];
    for(int i =0; i<6; i++){
        cin>>arr[i];
    }

    bool ans = linearsearch (arr, 6, 13);
    cout<<endl;
    cout<<ans<<endl;
}