#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Function prototypes
void displayArray(int arr[], int n);
void maxHeapify(int arr[], int n, int i);
void heapSort(int arr[], int n);
void generateRandomArray(int arr[], int n);
void menu(int arr[], int n) {
    int choice;

    do {
        printf("\nMAX-HEAP & PRIORITY QUEUE MENU\n");
        printf("0. Quit\n");
        printf("1. n Random numbers => Array\n");
        printf("2. Display the Array\n");
        printf("3. Sort the Array in Ascending Order by using Max-Heap Sort technique\n");
        printf("4. Sort the Array in Descending Order by using any algorithm\n");
        printf("5. Time Complexity to sort ascending of random data\n");
        printf("6. Time Complexity to sort ascending of data already sorted in ascending order\n");
        printf("7. Time Complexity to sort ascending of data already sorted in descending order\n");
        printf("8. Time Complexity to sort ascending all Cases (Data Ascending, Data in Descending & Random Data) in Tabular form for values n=5000 to 50000, step=5000\n");
        printf("9. Extract largest element\n");
        printf("10. Replace value at a node with a new value\n");
        printf("11. Insert a new element\n");
        printf("12. Delete an element\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 0:
                printf("Goodbye!\n");
                break;
            case 1:
                generateRandomArray(arr, n);
                break;
            case 2:
                displayArray(arr, n);
                break;
            case 3:
                heapSort(arr, n);
                printf("Array sorted in ascending order using Heap Sort.\n");
                break;
            case 4:
                for (int i = n; i>0; i--) {
                     printf("%d ", arr[i]);
                }  
                
                break;
            // case 5:
            //     timeComplexityRandom(arr, n);
            //     break;
            // case 6:
            //     timeComplexityAscending(arr, n);
            //     break;
            // case 7:
            //     timeComplexityDescending(arr, n);
            //     break;
            // case 8:
            //     int nStart, nEnd, nStep;
            //     printf("Enter the starting value of n: ");
            //     scanf("%d", &nStart);
            //     printf("Enter the ending value of n: ");
            //     scanf("%d", &nEnd);
            //     printf("Enter the step size for n: ");
            //     scanf("%d", &nStep);
            //     timeComplexityAllCases(nStart, nEnd, nStep);
            //     break;
            case 9:
                printf("%d",arr[n]);

                break;
            case 10:
                // Implement replacing a value at a node with a new value
                break;
            case 11:
                // Implement inserting a new element into the max-heap
                break;
            case 12:
                // Implement deleting an element from the max-heap
                break;
            default:
                printf("Invalid choice. Please try again.\n");
                break;
        }
    } while (choice != 0);
}


void displayArray(int arr[], int n) {
    printf("Array elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void maxHeapify(int arr[], int n, int i) {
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

        maxHeapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n) {
    int c1=0;
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(arr, n, i);
        c1++;

    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        c1++;

        maxHeapify(arr, i, 0);
    }
    printf("time taken = %d", c1);
}

void generateRandomArray(int arr[], int n) {
    srand(time(NULL));
    int c=0;
    
    for (int i = 0; i < n; i++) {
        c++;
        arr[i] = rand() % 100; // Change the range as needed
    }
    printf("Random array generated.\n");
    printf("timeComplexityRandom = %d",c);
}

// void timeComplexityRandom(int arr[], int n) {
//     printf("%d",&c);
//     // Implement timing the heap sort on random data
// }



int main() {
    int choice;
    int n;
    int *arr;

    printf("Enter the number of elements (n): ");
    scanf("%d", &n);
    arr = (int *)malloc(n * sizeof(int));

    menu(arr, n);

    free(arr); // Deallocate the dynamic array

    return 0;
}
