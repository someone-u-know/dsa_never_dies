#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>


void reverseArray(int arr[], int start, int end)
{
   int temp;
   if (start >= end)
     return;
   temp = arr[start];
   arr[start] = arr[end];
   arr[end] = temp;
   reverseArray(arr, start+1, end-1);
}



void heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapify(arr, n, largest);
    }
}



void heap_sort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i >= 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0);
    }
}



void writeToCSV(FILE *fp, int n, float randomTime, float sortedTime, float reverseSortedTime) {
    fprintf(fp, "%d,%0.2f,%0.2f,%0.2f\n", n, randomTime, sortedTime, reverseSortedTime);
}




int main() {
    FILE *fp = fopen("results.csv", "w");
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    fprintf(fp, "n,random,sorted,reverse_sorted\n");

    int step = 5000, n = 5000;
    int i;
    clock_t start_time, end_time;

    do {

      int a[n];
        for(i=0;i<n;i++)
            a[n]=rand() % 100;

        //random case
        start_time = clock();
        heap_sort(a,n);
        end_time = clock();
        float randomTime = (int)(end_time - start_time) * 1000000.0 / CLOCKS_PER_SEC;

        //sorted case
        start_time = clock();
        heap_sort(a,n);
        end_time = clock();
        float sortedTime = (int)(end_time - start_time) * 1000000.0 / CLOCKS_PER_SEC;

        //reverse sorted case
        reverseArray(a, 0, n - 1);
        start_time = clock();
        heap_sort(a,n);
        end_time = clock();
        float reverseSortedTime = (int)(end_time - start_time) * 1000000.0 / CLOCKS_PER_SEC;

        // Write to CSV file
        writeToCSV(fp, n, randomTime, sortedTime, reverseSortedTime);

        n = n + step;
    } while (n <= 50000);

    fclose(fp);
    return 0;
}