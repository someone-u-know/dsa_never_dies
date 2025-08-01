#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> v;
    v.push_back(2);
    v.push_back(5);
    v.push_back(7);
    v.push_front(55);
    v.push_back(65);
    v.push_back(21);
    v.push_back(11);
    for(int i: v){
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<v.max_size()<<endl;
     v.pop_back();
     for(int i: v){
        cout<<i<<" ";
    }
    // cout<<endl;
    // v.pop_back();
    // for(int i: v){
    //     cout<<i<<" ";
    // }cout<<endl;
    // cout<<v.capacity()<<endl;
    // cout<<v.size()<<endl;
    // v.clear();
    // cout<<v.size()<<endl;


    



}