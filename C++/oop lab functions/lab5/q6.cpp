//Create a Class type pointer
#include<iostream>
using namespace std;
class data{
    public:
    int x;
    void getdata()
    {
        x=7;
    }
};
/*int main()
{
    data n;
    data *ptr;
    ptr=&n;
    ptr->x=9;
    ptr->getdata();
    return 0;
    
}
//Pointer to data member
#include<iostream>
using namespace std;
class data{
    public:
    int x;
    void getdata()
    {
        x=3;
    
    }

};
int main()
{
    int data::*ptr=&data::x;
    data n;
    n.x=10;
    n.*ptr=20;
    return 0;
    
}
//pointer to member function
#include<iostream>
using namespace std;
class data{
    public:
    int x;
    void getdata(int y)
    {
        x=y;
    
    }

};
int main()
{
    void (data::*pf)(int )= & data::getdata;
    data n;
    n.getdata(10);
    (n.*pf)(20);
    return 0;
}
*/