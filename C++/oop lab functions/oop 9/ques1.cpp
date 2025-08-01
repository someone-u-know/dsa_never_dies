#include <iostream>
using namespace std;

float division(float num, float den)
{
    if(den==0.0)
    {
        throw den;
        cout << "Math error: division by zero is not possible \n";
    }

    return num/den;
}

int main()
{
    float numerator, denominator,result;
    cout<< "Enter numerator: \n";
    cin>>numerator;
    cout<< "Enter denominator: \n";
    cin>>denominator;
    try
    {
        result= division(numerator,denominator);

        cout<<"The division of the 2 nos is: "<<result;
    }
    catch(float den)
    {
        cout<<"exception occured!";
    }
}
