#include<stdio.h>
#include<math.h>
int main(){
    int n,f;
    printf("Enter the number of terms in the series to be printed =");
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        f=(pow(2,i))-1;
        printf("%d\t",f);
    }
    return 0;
}