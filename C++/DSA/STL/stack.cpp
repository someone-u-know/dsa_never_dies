// first in last out 
//can be created with array and linked list in c also 
#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack <string> s;
    s.push("adarsh");
    s.push("is");
    s.push("a");
    s.push("good");
    s.push("boy");
    
    int size= s.size();
    string topper = s.top();
    cout<<topper<<endl;

    for(int i=0; i<size;i++){
        cout<<s.top()<<endl;
         s.pop();
    }
    cout<< s.empty();
}