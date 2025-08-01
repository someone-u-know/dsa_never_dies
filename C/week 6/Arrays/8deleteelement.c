#include<stdio.h>
int main(){
    int n,oc=0,ec=0;
    float avg;
    printf("Enter the no. of elements in the array = ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the elements of the array = ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if (a[i]%2==0){
            ec=ec+1;
        }
        else{
            oc=oc+1;
        }
    }
    printf("There exist %d odd terms \n",oc);
    printf("There exist %d even terms ",ec);

    return 0;
}