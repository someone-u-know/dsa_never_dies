#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of the matrices = ");
    scanf("%d",&n);
    int a[n][n];
    printf("Enter elements of matrix : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Original matrix is : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    int ta[n][n];
    for(int j=0;j<n;j++){
        for(int i=0;i<n;i++){
            ta[i][j]=a[j][i];
        }
    }
    for(int j=0;j<n;j++){
        for(int i=0;i<n;i++){
            a[i][j]=ta[i][j];
        }
    }
    printf("Transpose of matrix is : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    return 0;
}