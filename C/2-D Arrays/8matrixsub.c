#include<stdio.h>
int main(){
    int n;
    printf("Enter size of the square matrices = ");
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
    int sub[n][n];
    printf("The difference of both the matrices is : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            sub[i][j]=a[i][j]-b[i][j];
            printf("%d\t",sub[i][j]);
        }printf("\n");
    }
    return 0;
}