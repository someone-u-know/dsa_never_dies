#include<stdio.h>
int main(){
    int n,s=0;
    do{
        printf("Enter a number = ");
        scanf("%d",&n);
        s=s+n;
        printf("The sum till now = %d\n",s);
    }while(n!=0);
    return 0;
}