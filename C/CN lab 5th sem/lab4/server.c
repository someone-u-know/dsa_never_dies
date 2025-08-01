#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <arpa/inet.h>
#include <unistd.h>

int main() {
    int serverSocket, clientSocket;
    struct sockaddr_in serverAddr, clientAddr;
    socklen_t addrLen = sizeof(clientAddr);

    serverSocket = socket(AF_INET, SOCK_STREAM, 0);
    if (serverSocket == -1) {
        perror("Error creating socket");
        exit(EXIT_FAILURE);
    }

    serverAddr.sin_family = AF_INET;
    serverAddr.sin_port = htons(12345);
    serverAddr.sin_addr.s_addr = INADDR_ANY;

    if (bind(serverSocket, (struct sockaddr *)&serverAddr, sizeof(serverAddr)) == -1) {
        perror("Error binding");
        exit(EXIT_FAILURE);
    }

    if (listen(serverSocket, 1) == -1) {
        perror("Error listening");
        exit(EXIT_FAILURE);
    }

    printf("Server is listening...\n");

    while (1) {
        clientSocket = accept(serverSocket, (struct sockaddr *)&clientAddr, &addrLen);
        printf("Connected by %s\n", inet_ntoa(clientAddr.sin_addr));

        char buffer[1024];
        recv(clientSocket, buffer, sizeof(buffer), 0);

        double num1, num2;
        sscanf(buffer, "%lf %lf", &num1, &num2);

        double result = num1 + num2;
        char resultStr[64];
        snprintf(resultStr, sizeof(resultStr), "%lf", result);

        send(clientSocket, resultStr, strlen(resultStr), 0);

        close(clientSocket);
    }

    return 0;
}