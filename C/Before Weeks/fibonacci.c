#include<stdio.h>
#include<math.h>
int main(){
    int n,t;
    printf("Enter the term number till which fibonacci series is to be printed =");
    scanf("%d",&n);
    printf("FIBONACCI SERIES");
    for(int i=1;i<=n;i++){
        t=(pow(2,i)-1);
        printf("\n%d",t);
    }
    return 0;
}