#include<iostream>
#include<array>
using namespace std;
int main(){
    array<int, 5> arr= {2,3,6,8,4};
    int size = arr.size();
    cout<<"size = "<< size<<endl;
    cout<<"element at last = "<<arr.back()<<endl;
    for(int i =0 ; i< size; i++){
        cout<< arr[i]<<endl;
    }
    cout<<"elements at front= "<<arr.front()<<endl;

}