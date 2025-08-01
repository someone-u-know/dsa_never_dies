//easy dp program but hard as general
#include<iostream>
using namespace std;
int fact(int num)
{
    if (num == 0)
    {
        return 1;
    }
    int sum = 1;
    for (int i = 1; i <= num; i++)
    {
        sum *= i;
    }

    return sum;
}
int climbingstairs(int n)
{
    int t0 = n;
    int t1 = 0;
    int sum = 0;

    while (t0 >= 0 )
    {
        int item = t0 + t1;
        int p = fact(item) / (fact(t0) * fact(t1));
        sum += p;
        t0 = t0 - 2;
        t1 += 1;
    }
    return sum;
}

int main()
{
    cout << climbingstairs(4) << endl;
    cout<<fact(4);
}