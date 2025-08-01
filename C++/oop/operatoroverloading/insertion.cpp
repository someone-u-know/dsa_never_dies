#include<iostream>
using namespace std;
class test{
    int x;
    public: 
    test(){

    }
    friend istream& operator >>(istream& input, test& obj );
    friend ostream& operator<< (ostream& input, test& obj);



};
istream& operator >>(istream& input, test& obj ){
    input >> obj.x;
}
ostream& operator<< (ostream& output, test& obj){
    output << obj.x;
}
main(){
    test t;
    cin>>t;
    cout<<t;
}
