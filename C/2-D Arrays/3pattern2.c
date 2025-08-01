/*
3       4       9       10
2       5       8       11
1       6       7       12
*/
#include<stdio.h>
int main(){
    int a[3][4];
    int n=1;
    
    for(int j=0;j<=3;j++){
        if(j%2==0){
            for(int i=2;i>=0;i--){
                a[i][j]=n;
                n=n+1;
            }
        }
        
        else{
            for(int i=0;i<=2;i++){
                a[i][j]=n;
                n=n+1;
            }
        }
        
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    return 0;
}