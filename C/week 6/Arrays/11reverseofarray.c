#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of elements = ");
    scanf("%d",&n);
    int no[n];
    printf("Enter the elements = ");
    for (int i=0;i<n;i++){
        scanf("%d",&no[i]);
    }
    for (int i=1;i<n;i++){                      //first loop runs (n-1) times where n is no. of elements
        for (int j=0;j<=n-i;j++){               //second loop runs (n-i) times 
            if(no[j]>no[j+1]){                  //checking if in wrong order
                int temp = no[j];               //if in wrong order then swap the elements
                no[j]=no[j+1];
                no[j+1]=temp;
            }
        }
    }
    printf("The sorted array is = ");
    for(int i=0;i<n;i++){
        printf("%d ",no[i]);
    }
    return 0;
}