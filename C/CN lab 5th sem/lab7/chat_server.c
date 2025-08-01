#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/types.h>

#define PORT 8080
#define MAX_CLIENTS 10

void handleClient(int clientSocket);

int main() {
    int serverSocket, clientSocket;
    struct sockaddr_in serverAddr, clientAddr;
    socklen_t clientLen = sizeof(clientAddr);

    // Create socket
    serverSocket = socket(AF_INET, SOCK_STREAM, 0);
    if (serverSocket == -1) {
        perror("Socket creation failed");
        exit(1);
    }

    serverAddr.sin_family = AF_INET;
    serverAddr.sin_addr.s_addr = INADDR_ANY;
    serverAddr.sin_port = htons(PORT);

    // Bind the server socket
    if (bind(serverSocket, (struct sockaddr *)&serverAddr, sizeof(serverAddr) ) < 0) {
        perror("Bind failed");
        exit(1);
    }

    // Listen for incoming connections
    if (listen(serverSocket, MAX_CLIENTS) < 0) {
        perror("Listen failed");
        exit(1);
    }

    printf("Server listening on port %d...\n", PORT);

    while (1) {
        clientSocket = accept(serverSocket, (struct sockaddr *)&clientAddr, &clientLen);

        if (clientSocket < 0) {
            perror("Accept failed");
            exit(1);
        }

        int pid = fork();

        if (pid < 0) {
            perror("Fork failed");
            exit(1);
        }

        if (pid == 0) {
            // Child process
            close(serverSocket);
            handleClient(clientSocket);
            exit(0);
        } else {
            // Parent process
            close(clientSocket);
        }
    }

    return 0;
}

void handleClient(int clientSocket) {
    char buffer[1024];
    int n;

    while (1) {
        bzero(buffer, sizeof(buffer));
        n = read(clientSocket, buffer, sizeof(buffer));

        if (n <= 0) {
            perror("Connection closed or error");
            break;
        }

        printf("Received: %s", buffer);

        if (strncmp(buffer, "exit", 4) == 0) {
            printf("Client disconnected.\n");
            break;
        }
    }

    close(clientSocket);
}
