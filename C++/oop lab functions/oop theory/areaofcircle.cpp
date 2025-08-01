// WAP to find the area of a circle, a rectangle, and a triangle, using the concept of function overloading.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter 1 to find area of a circle, 2 for area of rectarngle or 3 for area of traingle\n";
    cin>>n;
    if (n==1)
    

}
int acir(int r){
    int area;
    area = 3.14*r*r;
    return area;
}
int arec(int l, int b){
    int area;
    area = l*b;
    return area;

}
int atri(int b, int h){
    int area;
    area= 0.5*b*h;
    return area;

}