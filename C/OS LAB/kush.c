#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int main() {
    int fd[2];
    pid_t pid;
    char buffer[1024];

    if (pipe(fd) == -1) {
        perror("pipe");
        exit(1);
    }

    pid = fork();

    if (pid < 0) {
        perror("fork");
        exit(1);
    }

    if (pid == 0) {
        
        close(fd[1]); 
        read(fd[0], buffer, sizeof(buffer));
        printf("Child received message: %s\n", buffer);
        write(fd[1], "Hello", sizeof("Hello"));
        close(fd[0]); 
        exit(0);
    } else {
        
        close(fd[0]); 
        write(fd[1], "HI", sizeof("HI"));
        read(fd[0], buffer, sizeof(buffer));
        printf("Parent received message: %s\n", buffer);
        close(fd[1]);
        exit(0);
    }

    return 0;
}
