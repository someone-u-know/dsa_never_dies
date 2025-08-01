#include<stdio.h>
int main(){
    int n;
    printf("Enter no. of elements in array = "); 
    scanf("%d",&n);
    int a[n];
    int count = 0;
    int sum = 0;
    /*if(n%2==0){
        for(int i=0;i<n/2;i=i+1){
            a[i]=n-sum;
            s=s+1;
            sum=sum+s;
            a[n-i-1]=n-sum;
            s=s+1;
            sum=sum+s;
        }
    }else{
        for(int i=0;i<n/2;i=i+1){
            a[i]=n-sum;
            s=s+1;
            sum=sum+s;
            a[n-i-1]=n-sum;
            s=s+1;
            sum=sum+s;
        }a[n/2]=n-sum;
    }*/
    for(int p=0,q=n-1;p<=q;p++,q--){
        a[p]=n-sum;
        count =count+1;
        sum=sum+count;
        if (p==q)
        {
           continue; 
        }
        a[q]=n-sum;
        count =count+1;
        sum=sum+count;
    }
    
    printf("The array is : ");
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}