/*
9       10      11      12
8       7       6       5
1       2       3       4
*/
#include<stdio.h>
int main(){
    int a[3][4];
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            printf("%d",a[i][j]);
        }printf("\n");
    }
    return 0;
}