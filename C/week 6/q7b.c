#include<stdio.h>
//adarsh kumar, 21052808
void main()
{
    int n,i,j,arr[100][100],d1=0;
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
            if (j>i)
            {
                d1 = d1 + arr[i][j];
            }
        }
    }
    printf("The sum of elements above the leading diagonal is: %d",d1);
}