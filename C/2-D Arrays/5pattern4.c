/*
1       2       6       7
3       5       8       13
4       9       12      14
10      11      15      16
*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter value of n = ");
    scanf("%d",&n);
    int a[n][n];
    int count = 0;
    int sum = 1;
    for(int k=0;k<=2*(n-1);k++){
        if(count%2==0){
            for (int j=0;j<n;j++){
                for(int i=0;i<n;i++){
                    if (i+j==count){
                        a[i][j]=sum;
                        sum=sum+1;
                    }
                }
            }

        }
        else{
            for (int i=0;i<n;i++){
                for(int j=0;j<n;j++){
                    if (i+j==count){
                        a[i][j]=sum;
                        sum=sum+1;
                    }
                }
            }
        }

        
        count=count+1;
    }
    
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    return 0;
}