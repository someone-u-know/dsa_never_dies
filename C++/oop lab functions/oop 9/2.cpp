#include <iostream>
using namespace std;

float print(int i,int m)
{
    if(i>=m)
    {
        throw i;
        cout << "out of the array\n";
    }

    return i;
}

int main()
{
    int i,e;
    int array[i];
    cout<< "Enter number of elements in array: \n";
    cin>>i;
    for(int f=0;f<i;f++)
    {
        cout<< "Enter element: \n";
        cin>>array[f];
    }
    cout<<"Enter the element you want to access: ";
    cin>>e;
    try
    {
        print(e,i);
        cout<<"The element at "<< e << "position is: "<<array[e];
    }
    catch(int e)
    {
        cout<<"exception occured!";
    }
}