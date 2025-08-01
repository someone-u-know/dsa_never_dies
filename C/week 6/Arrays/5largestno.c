#include<stdio.h>
int main(){
    int n,count=0,b;
    printf("Enter the no. of elements in the array = ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements of the array = ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("Enter the element to be searched = ");
    scanf("%d",&b);
    for(int i=0;i<n;i++){
        if(a[i]==b){
            count+=1;
        }
    }
    printf("%d occurs %d times.",b,count);
    return 0;
}