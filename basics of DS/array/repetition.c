#include<stdio.h>
int main(){
    int n,key;
    printf("enter the length of the array");
    scanf("%d", &n);
    int arr[n];
    for(int i=0 ;i<n;i++){
        printf("enter arr[%d]",i);
        scanf("%d", &arr[i]);

    }
    printf("enter the element to be searched");
    scanf("%d", &key);
    int count=0;
    for (int j=0;j<n;j++){
        if(arr[j]==key){
            count++;
            printf("arr[%d]\n",j);

        }

    }
    printf("therefore %d occurs %d times in the above locations",key,count);


}