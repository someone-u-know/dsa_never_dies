#include <stdio.h>
#include <stdlib.h>ls

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(int argc, char *argv[]) {

    int num1 = atoi(argv[1]);
    int num2 = atoi(argv[2]);

    printf("Before swapping:\n");
    printf("num1 = %d\n", num1);
    printf("num2 = %d\n", num2);

    // Swapping contents using the swap function and pointers
    swap(&num1, &num2);

    printf("\nAfter swapping:\n");
    printf("num1 = %d\n", num1);
    printf("num2 = %d\n", num2);

    return 0;
}
