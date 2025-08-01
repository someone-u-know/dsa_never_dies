#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter 3 nubers=");
    scanf("%d%d%d",&a,&b,&c);
    if (a>b && a>c){
        printf("%d is the largest.",a);
    }else if( b>a && b>c){
        printf("%d is the largest number.",b);
    }else{
        printf("%d is the largest number.",c);
    }return 0;
}