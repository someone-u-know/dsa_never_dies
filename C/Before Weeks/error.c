#include<stdio.h>
int main(){
    int x,c;
    printf("enter x = ");
    scanf("%d",&x);

    (x==40)?(c=2):((x>40)?(c=3):(c=1));
    printf("%d",c);
}

