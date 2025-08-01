#include<stdio.h>
int factorial(int);
int main(){
    int k;
    printf("Enter no. whose factorial is to be found = ");
    scanf("%d",&k);
    int f=factorial(k);
    printf("The factorial of %d = %d",k,f);
    return 0;
}
int factorial(int n){
    int p=1;
    for (int i=1;i<=n;i++){
        p=p*i;
        
    }
    return (p);
}