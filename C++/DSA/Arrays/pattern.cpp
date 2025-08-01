
#include <iostream>
using namespace std;

void print(int n)
{
    int total = 2 * n - 1;
    for (int i = 1; i <= n; i++)
    {

        int space = n - i;
        int j = 0;
        for (j; j < space; j++)
        {
            cout << " ";
        }
        int flag = 1;
        int k = j;
        for (k; k < (total - space); k++)
        {
            if (flag == 1)
            {
                cout << "x";
                flag = 0;
            }
            else
            {
                cout << " ";
                flag = 1;
            }
        }
        int g = k;
        for (g; g < total; g++)
        {
            cout << " ";
        }
        cout << endl;
    }
    for (int i = n - 1; i > 0; i--)
    {
        int space = n - i;
        int j = 0;
        for (j; j < space; j++)
        {
            cout << " ";
        }
        int flag = 1;
        int k = j;
        for (k; k < (total - space); k++)
        {
            if (flag == 1)
            {
                cout << "x";
                flag = 0;
            }
            else
            {
                cout << " ";
                flag = 1;
            }
        }
        int g = k;
        for (g; g < total; g++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
int main()
{
    int n = 0;
    cout << "Enter  A number" << endl;
    cin >> n;
    print(n);
}