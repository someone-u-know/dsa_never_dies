#include<iostream>
using namespace std;
class complex{
    private:
    float img,real;
    public:
    void input(float a,float b){
        real = a;
        img =b;
    }
    void add(complex p,complex q){
        real= p.real + q.real;
        img = p.img + q.img;
    }
    void show(){
        cout<< real<<"+i"<<img;
    }
    
};
int main(){
    complex c1,c2,c3;
    c1.input(10,20);
    c2.input(20,30);
    c3.add(c1,c2);
    c3.show();

}