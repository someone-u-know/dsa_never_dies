#include<stdio.h>
int main(){
    int n;
    printf("enter no. of process");
    scanf("%d", &n);
    int at[n];
    int bt[n];
    int arr1[n];
    printf("enter arrival time of the processes");
   
    for(int i=0;i<n;i++){
        scanf("%d", at[i]);
        arr1[i]=at[i];
    }
     printf("enter CPU bt time of the processes");
    for(int i=0;i<n;i++){
        scanf("%d", bt[i]);
    }
   // int gc[n];
    // int smallest = at[0];
    // for(int i=0;i<n;i++){

    //     for(int i=0;i<n;i++){
    //         if(at[i+1]<=smallest){
    //             smallest=at[i+1];
    //         }
    //     }
        
    //     gc[i]=smallest;

    // }
    
    // int i, j, temp;
    // for (i = 0; i < n - 1; i++) {
    //     for (j = 0; j < n - i - 1; j++) {
    //         if (at[j] > at[j + 1]) {
    //             temp = at[j];
    //             at[j] = at[j + 1];
    //             at[j + 1] = temp;
    //         }
    //     }
    // }
    int waitingTime[n];
    waitingTime[0]=0;
    for(int i = 1; i < n; i++)
    {
        waitingTime[i] = 0;
        for(int j = 0; j < i; j++)
        {
            waitingTime[i] += bt[j];
        }
        waitingTime[i] -= at[i];
    }
    int turnaroundTime[n];
    int avgtat;
    int avgwt;

    for(int i = 0; i < n; i++)
    {
        turnaroundTime[i] = bt[i] + waitingTime[i];
        avgwt += waitingTime[i];
        avgtat += turnaroundTime[i];
    }


    printf("avgwt= %d", avgwt );
    printf("avgtat= %d", avgtat );

    


}