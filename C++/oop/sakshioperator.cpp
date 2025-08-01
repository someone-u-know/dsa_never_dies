#include<iostream>
using namespace std;

class increament{
    int a;
    public:
    void getdata(int n){
        a=n;
    }
    void showdata(){
        cout<<"Incremented value :"<<a<<endl;
    }
    increament operator ++(){  // pre-increament
        increament I;
        I.a=++a;
        return I;
    }
    // int is written just to make two similar looking functions different.(function overloading)
    increament operator ++(int){ // post-increament
       increament I;
       I.a=a++;
       return I;
   }
};
class negative:public class increament{
    int a;
    public:

    void getdata(int n){
        a=n;
    }

    void showdata(){
        cout<<"Converted value :"<<a;
    }

    negative operator-(){
        negative temp;
        temp.a=-a;
        return temp;
    }
};

int main(){
    int n;
    cout<<"Enter the value you want to convert to negative :"<<endl;
    cin>>n;
    negative N,result;
    N.getdata(n);
    result= -N; // Function call.
    result.showdata();
    int n;
    cout<<"Enter the number to be increamented :"<<endl;
    cin>>n;
    increament I1,I2,I3;
    I1.getdata(n);
    I2=I1++; // function call. (post increament)
    I2.showdata();
    I3=++I1; // function call. (pre increament)
    I3.showdata(); 
    I1.showdata();
}