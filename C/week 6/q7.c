#include<stdio.h>
void main()
{
    int n,i,j,arr[100][100],count = 0;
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
            if (arr[i][j] != 0)
            {
                count++;
            }
        }
    }
    printf("The number of non zero elements are: %d",count);
}