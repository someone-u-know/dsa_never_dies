#include<iostream>
using namespace std;
class geom_shape{
    public:
    virtual void calculate_area(){
        cout<<"this is base"<<endl;
    }
};
class geom_line : public geom_shape{
    int l;
    public:
    void getdata(int l){
        this->l = l;
    }
};
class geom_triangke : public geom_shape{
    int l,b;
    public:
    void getdata(int l, int b){
        this->l=l;
        this->b=b;
    }
    void calculate_area(){
        int area= l*b*(0.5);
        cout<<"area of the triangle is %d"<<area<<endl;
    }


};
int main(){
    geom_line l;
    l.getdata(5);
    geom_triangke t;
    t.getdata(4,5);
    geom_shape * ptr;
    ptr= &t;
    ptr->calculate_area();

}