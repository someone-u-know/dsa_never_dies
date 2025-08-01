#include<stdio.h>
#include<math.h>
int main(){
    int n,c=0,s=0,d;
    printf("Enter a number = ");
    scanf("%d",&n);
    int m=n;
    for (;n>0;n=n/10){
        c=c+1;
    }
    for(n=m;n>0;n=n/10){
        d=n%10;
        s=s+pow(d,c);
    }
    if(s==m){
        printf("%d is an armstrong number.",m);
    }else{
        printf("%d is not an armstrong number.",m);
    }
    return 0;
}