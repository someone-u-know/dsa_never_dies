#include<stdio.h>
int main(){
    int n,k;
    int count=0, prod=1;
    printf("enter an integer");
    scanf("%d",&k);
    n=k;

    while(n>0){
        
        count = n%10 + count;
        prod = n%10 *prod;
        n= n/10;

    }
    printf("sum of digits of %d is %d\n",k,count);
    printf("product of digit of %d is %d \n",k,prod);
    printf("difference is %d\n", prod - count);
}