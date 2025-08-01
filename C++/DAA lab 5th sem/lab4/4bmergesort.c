#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

void merge(int arr[], int left[], int left_size, int right[], int right_size) {
    int i = 0, j = 0, k = 0;
    
    while (i < left_size && j < right_size) {
        if (left[i] < right[j])
            arr[k++] = left[i++];
        else
            arr[k++] = right[j++];
    }
    
    while (i < left_size)
        arr[k++] = left[i++];
    
    while (j < right_size)
        arr[k++] = right[j++];
}

void merge_sort(int arr[], int size) {
    if (size <= 1)
        return;
    
    int mid = size / 2;
    int left[mid];
    int right[size - mid];
    
    for (int i = 0; i < mid; i++)
        left[i] = arr[i];
    for (int i = mid; i < size; i++)
        right[i - mid] = arr[i];
    
    merge_sort(left, mid);
    merge_sort(right, size - mid);
    
    merge(arr, left, mid, right, size - mid);
}

void generate_data(int arr[], int size, const char* data_type) {
    if (strcmp(data_type, "random") == 0) {
        for (int i = 0; i < size; i++)
            arr[i] = rand() % 10000 + 1;
    } else if (strcmp(data_type, "sorted") == 0) {
        for (int i = 0; i < size; i++)
            arr[i] = i + 1;
    } else if (strcmp(data_type, "reversed") == 0) {
        for (int i = 0; i < size; i++)
            arr[i] = size - i;
    }
}

int main() {
    int n_values[] = {5000, 10000, 15000, 20000, 25000, 30000, 35000, 40000, 45000, 50000};
    const char* data_types[] = {"random", "sorted", "reversed"};
    
    srand(time(NULL));
    
    for (int data_type_idx = 0; data_type_idx < 3; data_type_idx++) {
        const char* data_type = data_types[data_type_idx];
        for (int n_idx = 0; n_idx < 10; n_idx++) {
            int n = n_values[n_idx];
            int data[n];
            
            generate_data(data, n, data_type);
            
            clock_t start_time = clock();
            merge_sort(data, n);
            clock_t end_time = clock();
            
            double elapsed_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;
            
            printf("Sorting %s data of size %d took %f seconds.\n", data_type, n, elapsed_time);
        }
    }
    
    return 0;
}