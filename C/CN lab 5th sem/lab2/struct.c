#include <stdio.h>

struct pkt {
    char ch1;
    char ch2[2];
    char ch3[3];
};

int main() {
    struct pkt packet;
    
    // Input the number and store it in the structure
    printf("Enter a number (0-9): ");
    scanf("%c", &packet.ch1);
    printf("Enter the next two digits: ");
    scanf("%s", packet.ch2);
    printf("Enter the last three digits: ");
    scanf("%s", packet.ch3);

    // Print the contents of each member of the structure
    printf("\nContents of the structure:\n");
    printf("ch1: %c\n", packet.ch1);
    printf("ch2: %s\n", packet.ch2);
    printf("ch3: %s\n", packet.ch3);

    // Aggregate each member of the structure to form the original number and print the same
    int number;
    sscanf(packet.ch3, "%d", &number);
    number += (packet.ch2[1] - '0') * 100;
    number += (packet.ch2[0] - '0') * 1000;
    number += (packet.ch1 - '0') * 10000;

    printf("\nOriginal Number: %d\n", number);

    return 0;
}