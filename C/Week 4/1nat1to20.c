#include<stdio.h>
void fun(int a, int b){
    for(int i=a;i<=b;i++){
        int d=(i%10);
        if(d==3 || d==9){
            printf("%d\t",i);
        }
    }
}
int main(){
    int n,n1;
    printf("Enter lower limit = ");
    scanf("%d",&n);
    printf("Enter upper limit = ");
    scanf("%d",&n1);
    printf("The required numbers are = ");fun(n,n1);  
}