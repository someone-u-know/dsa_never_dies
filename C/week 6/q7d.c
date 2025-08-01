#include<stdio.h>
//Adarsh Kumar, 21052808
void main()
{
    int n,i,j,arr[100][100],product1=1,product2=1,tpro;
    printf("Enter the value of n:");
    scanf("%d",&n);

    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < n; j++)
        {
            printf("Enter the element a[%d][%d]: ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    
    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < n; j++)
        {
            if (i==j)
            {
                product1 = product1*arr[i][j];
            }
        }
    }

    for ( i = 0; i < n; i++)
    {
        for ( j = 0; j < n; j++)
        {
            if (i+j == ((n+1)-2))
            {
                product2 = product2*arr[i][j];
            }
        }
    }

    tpro = product1*product2;
    printf("The product of major and minor diagonals is: %d",tpro);
}