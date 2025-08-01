#include<stdio.h>
int main(){
    int n,rev=0,d;
    printf("Enter the number which is to be reversed =");
    scanf("%d",&n);
    int m=n;
    for (;n>0;n=n/10){
        d=n%10;
        rev=(rev*10)+d;
    }
    printf("The reverse of %d is = %d",m,rev);
    return 0;
}