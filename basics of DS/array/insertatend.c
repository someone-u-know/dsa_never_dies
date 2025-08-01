#include<stdio.h>
int main(){
    int n,k;
    printf("enter the no. of elements in the array");
    scanf("%d",&n);
    printf("emter the elemnt that is to be added in the last");
    scanf("%d",&k);
    int arr[100];


    for (int i =0;i<n;i++){
        printf("enter elements of the arr[%d]",i);
        scanf("%d", &arr[i]);
    }
    arr[n]=k;
    for (int i =0;i<=n;i++){
        printf("%d", arr[i]);
    }


}