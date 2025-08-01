#include<stdio.h>
/*
int fact(int n){
    if(n==0){
        return 1;
    }
    int factn = fact(n-1)* n;
    return factn;
}*/
int fibonacci(int n){
    if(n==0){
        return 0 ;
    }
    else if(n==1){
        return 0;
    }
    else if(n==2){
        return 1;
    }
    int sumn = fibonacci(n-1) + n;
    printf (sumn);
    return sumn;
}
int main(){
    int n;
    printf("enter a number whose factorial is to be calculated");
    scanf("%d",&n);
    int k = fact(n);
    int p = fibonacci(n);
    printf("your answer is %d", k);
    printf("fibonacci till your %d is %d",n,p);

}
