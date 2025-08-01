/*

1       1       1       0
1       1       0       -1
1       0       -1      -1
0       -1      -1      -1

*/
#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of rows/columns of square matrix = ");
    scanf("%d",&n);
    int a[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(j==n-i-1){
                a[i][j]=0;
            }
            else if(j<n-i-1){
                a[i][j]=1;
            }
            else{
                a[i][j]=-1;
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    return 0;
}