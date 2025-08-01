#include<stdio.h>
//adarsh kumar,21052808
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
    printf("\n---------The elements below minor diagonal are------------\n");
    for (i = 1; i < n; i++)
    {
        for ( j = n - i; j < n; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
}