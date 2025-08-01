#include<stdio.h>
int main(){
    int s=0;
    float avg;
    for(int i=0;i<=9;i++){
        s=s+i;
    }
    avg=s/(10.0);
    printf("The average of digits of decimal no. system is = %.2f",avg);
    return 0;
}