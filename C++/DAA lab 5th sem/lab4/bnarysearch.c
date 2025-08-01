#include<stdio.h>
#include<math.h>
#include<stdlib.h>
#include<string.h>
void sort(int arr[],int n){
    for (int i = 1; i < n; ++i)
            {
                int key = arr[i];
                int j = i - 1;
                while (j >= 0 && arr[j] > key)
                {
                    arr[j + 1] = arr[j];
                    j = j - 1;
                }
                arr[j + 1] = key;
            }
}
int bs(int arr[],int n, int key ){
    int s=0;
    int e= n-1;
    while(s<=e){
        int mid= ((e+s)/2);
        if(arr[mid]==key){
            return mid;
        }
        else if(arr[mid]>key){
            e=mid-1;
        }
        else{
            s=mid+1;
        }

    }
    return -1;
}

int main(){
    printf("enter the sizeof array");
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        arr[i]= rand()%100;
    }
    for(int i=0;i<n;i++){
        printf("%d \n\n",arr[i]);
    }

    sort(arr,n);
    for(int i=0;i<n;i++){
        printf("%d \n",arr[i]);
    }
    int key;
    printf("enetr the value you want to search");
    scanf("%d",&key);
    int k = bs(arr,n,key);
    if(k== -1){
        printf("not found");
    }
    else{
        printf("found the value in %d",k);

    }


}