#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <integer>\n", argv[0]);
        return 1;
    }

    unsigned int num = atoi(argv[1]);  // Convert the input argument to an integer

    // Extracting each byte from the number
    unsigned char byte1 = (num >> 24) & 0xFF;
    unsigned char byte2 = (num >> 16) & 0xFF;
    unsigned char byte3 = (num >> 8) & 0xFF;
    unsigned char byte4 = num & 0xFF;

    // Printing the content of the character variables
    printf("Byte 1: %c\n", byte1);
    printf("Byte 2: %c\n", byte2);
    printf("Byte 3: %c\n", byte3);
    printf("Byte 4: %c\n", byte4);

    return 0;
}
