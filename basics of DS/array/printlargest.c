#include<stdio.h>
void findlargest(int arr[], int n){
    int max= arr[0];
    for (int i=0;i<n;i++){

        if(max>=arr[i]){
            max = arr[i];
             
        } 
         
    }
    printf("largest element is %d \n",max);

    

}
int main(){
    int n;
    printf("enter the length of the array");
    scanf("%d",&n);
    int arr[n];
    for (int i=0;i<n;i++){
        printf("enter the element arr[%d]",i);
        scanf("%d",&arr[i]);
    }
    findlargest(arr,n);
}