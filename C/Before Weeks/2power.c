#include <stdio.h>
int main(){
    int x,n,y=1;
    printf("Enter the number whose power is to be found =");
    scanf("%d",&x);
    printf("Ente the power =");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        y=y*x;
    }
    printf("The answer is = %d",y);
    return 0;
}