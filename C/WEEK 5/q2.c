#include<stdio.h>
int main(){
    float cost;
    int call;
    char c;
    
        printf("Enter no. of calls = ");
        scanf("%d",&call);
        if(call<=100){
            cost = 250;
        }else{
            cost=250+((call-100)*1.25);
        }printf("The cost is = %.2f",cost);
        printf("Do you want to continue?\n");
        printf("Enter y for yes and n for no = ");
        scanf("%c",&c);
    
    return 0;
}