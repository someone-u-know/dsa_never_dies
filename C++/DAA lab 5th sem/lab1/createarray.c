#include <stdio.h>

void max_min(int a_sk_2791[],int n_sk_2791)
{
    int max_sk_2791=0,min_sk_2791=0;
    for(int i_sk_2791 =0;i_sk_2791<n_sk_2791;i_sk_2791++)
    {
        if(a_sk_2791[i_sk_2791]>max_sk_2791)
        max_sk_2791=a_sk_2791[i_sk_2791];
        if(a_sk_2791[i_sk_2791]<min_sk_2791)
        min_sk_2791=a_sk_2791[i_sk_2791];
    }
    
    printf("\n Max: %d \n Min: %d",max_sk_2791,min_sk_2791);
}

int main()
{
    int n_sk_2791;
    printf("Enter the size of roll: ");
    scanf("%d",&n_sk_2791);
    int a_sk_2791[n_sk_2791];
    for(int i_sk_2791=0;i_sk_2791<n_sk_2791;i_sk_2791++)
    scanf("%d",&a_sk_2791[i_sk_2791]);
    
    max_min(a_sk_2791,n_sk_2791);

    return 0;
}

