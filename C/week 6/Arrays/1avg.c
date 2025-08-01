/*  0
    1 0
    0 1 0
    1 0 1 0
    0 1 0 1 0
    1 0 1 0 1 0
*/

#include<stdio.h>
int main(){
    int n,z;
    printf("Enter no. of rows to be printed = ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if((i+j)%2==0){
                z=0;
                printf("%d ",z);
            }
            else{
                z=1;
                printf("%d ",z);
            }
        }printf("\n");
    }
    
    return 0;
}