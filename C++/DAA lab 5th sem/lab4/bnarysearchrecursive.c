

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int search(int arr[], int left, int right, int x) {
    if (right >= left) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x)
            return 1;

        if (arr[mid] > x)
            return search(arr, left, mid - 1, x);

        return search(arr, mid + 1, right, x);
    }
    return -1;
}

int sort(int arr[],int n)
{
    int i, key, j;
    for (i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }

}

int main()
{
    printf("n\tworst\tavg\tbest");
    int step=5000,n=5000; int i;
    clock_t start_time,end_time;
    do{
        int a[n];
        for(i=0;i<n;i++)
            a[n]=rand() % 100;
        sort(a,n);

        //worst case
        start_time=clock();
        if(search(a,0,n,a[0])){
            printf("\n%d",n);
            end_time=clock();
        }
        float timetaken = (int)(end_time - start_time)*1000000/CLOCKS_PER_SEC;
        printf("\t%0.2f",timetaken);

        //avg case
        start_time=clock();
        if(search(a,0,n,a[3*i/4])){
            printf("\t");
            end_time=clock();
        }
        timetaken = (int)(end_time - start_time)*1000000/CLOCKS_PER_SEC;
        printf("%0.2f",timetaken);

        //best case
        start_time=clock();
        if(search(a,0,n,a[i/2])){
            printf("\t");
            end_time=clock();
        }
        timetaken = (int)(end_time - start_time)*1000000/CLOCKS_PER_SEC;
        printf("%0.2f",timetaken);

        //new line
        printf("\n");
    n=n+step;
    }while(n<=50000);
    return 0;
}