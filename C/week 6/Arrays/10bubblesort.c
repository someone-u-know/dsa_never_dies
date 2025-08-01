#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of elements in the array = ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements of the array = ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);    
    }
    int p,q;
    printf("Enter the element to be modified = ");
    scanf("%d",&p);
    printf("Enter the modified element = ");
    scanf("%d",&q);
    for(int i=0;i< n;i++){
        if(a[i]==p){
            a[i]=q;
        }
    }
    printf("The modified array is : ");
    for(int i=0;i< n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}