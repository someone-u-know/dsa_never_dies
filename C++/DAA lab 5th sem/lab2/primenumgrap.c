#include<stdio.h>
#include<math.h>
void isitprime(int n){
    printf("by general method \n");
    int count = 0;
    int c=0;
    for(int i=2; i<n; i++){
        if(n % i== 0){
            count++;
        }
        c++;
    }
    if(count == 0){
        printf( "it is a prime no.\n");
    }
    else{
        printf("not prime\n");
    }
    printf("%d\n", c);
}
void isitprimesqr(int n){
    printf("by square method\n");
    int s= sqrt(n);
    int count = 0 ;
    int c=0;
    for(int i=2; i<=s; i++){
        if(n % i==0){
            count++;
        }
        c++;
    }
    if(count == 0){
        printf( "it is a prime no.\n\n");
    }
    else{
        printf("not prime\n");
    }
    printf("%d\n", c);
}
void isitprimemid(int n){
    printf("by midelement method\n");
    
    int count = 0 ;
    int c=0;
    for(int i=2; i<=n/2; i++){
        if(n % i==0){
            count++;
        }
        c++;
    }
    if(count == 0){
        printf( "it is a prime no.\n\n");
    }
    else{
        printf("not prime\n");
    }
    printf("%d\n", c);
}
int main(){
    int n;
    
    printf("enter a no.");
    scanf("%d",&n);
    isitprime(n);
    isitprimesqr(n);
    isitprimemid(n);
}
