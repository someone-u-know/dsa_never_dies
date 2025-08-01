#include<iostream>
using namespace std;
class complex{
    public:
    int real, img;
    private:
    complex(int r, int i){
        real = r;
        img = i;
    }
    void print(){
        cout<< real<<"+"<<img<<endl;
    }
    complex operator ++(complex c){
        complex temp;
        temp.real= real+c.real;
        temp.img= img + c.img;
        return temp;

    }

};
int main(){
    complex c1(5,6);
    complex c2(3,4);
    complex c3;
    c3 = c1++c2;
    
}
