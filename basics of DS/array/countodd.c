#include<stdio.h>
/*void findodd(int arr[],int n){
    int count=0;
    printf("odd numbers are\n");
    for(int i=0;i<n;i++){
        if (arr[i]%2==1){
            printf("%d\n", arr[i]);
            count++;

        }
        
    }
    printf("therefore total odd numbers are %d\n", count);



}
*/
void reverse(int arr[],int n){
    for(int i=0;i<n/2;i++){
        int temp = arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;

    }
    printf("therefore the reversed array is ");
    for(int i =0;i<n;i++){
        printf("%d\t",arr[i]);
    }
}
int main(){
    int n;
    printf("enter the number of elements in the array ");
    scanf("%d", &n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("enter value in index arr[%d]",i);
        scanf("%d", &arr[i]);

    }
   // findodd(arr,n);
    reverse(arr,n);


}