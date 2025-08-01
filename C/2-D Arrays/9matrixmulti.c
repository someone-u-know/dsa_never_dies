#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of the matrices = ");
    scanf("%d",&n);
    int a[n][n];
    printf("Enter elements of 1st matrix : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    int b[n][n];
    printf("Enter elements of 2nd matrix : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }
    int sum[n][n];
    printf("The sum of both the matrices is : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            sum[i][j]=a[i][j]+b[i][j];
            printf("%d\t",sum[i][j]);
        }printf("\n");
    }
    return 0;
}





