#include<stdio.h>
int main(){
    float x;
    int n,num;
    float sum;
    printf("Enter input = ");
    scanf("%f",&x);
    printf("Enter no. of terms = ");
    scanf("%d",&n);  
    float al=x;
    x=x*3.14/180;
    int den=1;
    num=sum=x;
    for (int i=1;i<=n;i++){
        num=(num*x*x*(-1));
        den=den*(2*i)*(2*i+i);
        sum=sum+(num/den);
    }
    printf("The series is = %.2f",sum);
    return 0;
}