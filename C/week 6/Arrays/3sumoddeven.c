#include<stdio.h>
int main(){
    int n,b,flag=0;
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
            printf("%d occurs at index : %d\n",a[i],i);
            flag=1;
        }
    }
    if(flag==0){
        printf("%d does not exist in array.",b);
    }
    
    return 0;
}