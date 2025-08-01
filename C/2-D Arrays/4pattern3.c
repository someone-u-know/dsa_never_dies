/*
3       9       10      4
2       8       11      5
1       7       12      6
*/
#include<stdio.h>
int main(){
    int a[3][4];
    int n=1;
    
    for(int p=0,q=3;p<q;p++,q--){
        for(int i=2;i>=0;i--){
            a[i][p]=n;
            n=n+1;
        }
        for(int i=0;i<=2;i++){
            a[i][q]=n;
            n=n+1;
        }
    }

    for(int i=0;i<3;i++){
        for(int j=0;j<4;j++){
            printf("%d\t",a[i][j]);
        }printf("\n");
    }
    return 0;
}