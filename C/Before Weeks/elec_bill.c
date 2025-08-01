#include<stdio.h>
int main(){
    float u,b;
    printf("Enter the units of electricity consumed =");
    scanf("%f",&u);
    if(u<=50){
        b=3*u;
        printf("The bill is = %.2f",b);
    }else if(u>50 && u<=100){
        b=3*50+4.5*(u-50);
        printf("The bill is = %.2f",b);        
    }else{
        b=3*50+4.5*50+7*(u-100);
        printf("The bill is = %.2f",b);
    }return 0;
}