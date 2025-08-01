#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>  
#include <unistd.h>

int main() {
    int clientSocket;
    struct sockaddr_in serverAddr;

    clientSocket = socket(AF_INET, SOCK_STREAM, 0);
    if (clientSocket == -1) {
        perror("Error creating socket");
        exit(EXIT_FAILURE);
    }

    serverAddr.sin_family = AF_INET;
    serverAddr.sin_port = htons(12345);
    serverAddr.sin_addr.s_addr = inet_addr("127.0.0.1");

    if (connect(clientSocket, (struct sockaddr *)&serverAddr, sizeof(serverAddr)) == -1) {
        perror("Error connecting");
        exit(EXIT_FAILURE);
    }

    double num1, num2;
    char buffer[1024];

    printf("Enter first number: ");
    scanf("%lf", &num1);
    printf("Enter second number: ");
    scanf("%lf", &num2);

    snprintf(buffer, sizeof(buffer), "%lf %lf", num1, num2);
    send(clientSocket, buffer, strlen(buffer), 0);

    recv(clientSocket, buffer, sizeof(buffer), 0);
    printf("Sum: %s\n", buffer);

    close(clientSocket);

    return 0;
}