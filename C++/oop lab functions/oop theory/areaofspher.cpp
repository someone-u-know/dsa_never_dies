#include<iostream>
    using namespace std;
    float vol(float,float);
    float vol(float);
    float vol(float,float,float);
     
    int main()
    {
        float r,h,a,b,c;
        float r1;
        cout<<"Enter radius and height of a cylinder:";
        cin>>r>>h;
        cout<<"Enter side of cuboid:";
        cin>>a>>b>>c;
        cout<<"Enter radius of sphere: ";
        cin>>r1;
        cout<<"Volume of cylinder is "<<vol(r,h);
        cout<<"\nVolume of cube is "<<vol(a);
        cout<<"\nVolume of sphere is "<<vol(r1);
        return 0;
         }
    float vol(float r,float h)
    {
        return(3.14*r*r*h);
    }
    float vol(float r1)
    {
        return((4*3.14*r1*r1*r1)/3);
    }
    float vol(float a,float b,float c)
    {
        return(a*b*c);
    }