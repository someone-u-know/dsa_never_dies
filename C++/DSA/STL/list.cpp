#include<iostream>
#include<list>
using namespace std;
int main(){
    list<int> l(8, 100);
    for(int i : l){
        cout<<i<<" ";
    }
    cout<<endl;
    list <int> list2;
    list2.push_back(1);
    list2.push_back(2);
    list2.push_back(3);
    list2.push_front(4);
    for(int i: list2){
        cout<<i<<" ";
    }
    cout<<"size of list "<< list2.size()<<endl;
    list<int> n(list2);
    n.push_front(786);
    for(int k: n){
        cout<< k<<" ";
    }




}