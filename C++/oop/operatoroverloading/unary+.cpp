#include<iostream>
using namespace std;
class weight {
    int kg;
    public:
    weight(){
        kg=0;
    }
    weight(int x){
        kg=x;
    }
    void printheight(){
        cout<<"weight in kg"<<kg<<endl;
    }
    void operator++(){
        ++kg;

    }
    void operator++(int){
        kg++;
    }
    void operator--(int){
        kg--;
    }
    void operator--(){
        --kg;
    }

};
main(){
    weight w1(4);
    weight w2(5);
    ++w1;
    
    w1.printheight();
    w1++;
    w1.printheight();


} 