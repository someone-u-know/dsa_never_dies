#include <stdio.h>
#include <stdlib.h>
#include<string.h>
#include <time.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[i + 1], &arr[high]);
    return (i + 1);
}

void quick_sort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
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
    } else if (strcmp(data_type, "same") == 0) {
        for (int i = 0; i < size; i++)
            arr[i] = 1;
    }
}

int main() {
    int n_values[] = {5000, 10000, 15000, 20000, 25000, 30000, 35000, 40000, 45000, 50000};
    const char* data_types[] = {"random", "sorted", "reversed", "same"};

    srand(time(NULL));

    for (int data_type_idx = 0; data_type_idx < 4; data_type_idx++) {
        const char* data_type = data_types[data_type_idx];
        for (int n_idx = 0; n_idx < 10; n_idx++) {
            int n = n_values[n_idx];
            int data[n];

            generate_data(data, n, data_type);

            clock_t start_time = clock();
            quick_sort(data, 0, n - 1);
            clock_t end_time = clock();

            double elapsed_time = (double)(end_time - start_time) / CLOCKS_PER_SEC;

            printf("Sorting %s data of size %d took %f seconds.\n", data_type, n, elapsed_time);
        }
    }

    return 0;
}