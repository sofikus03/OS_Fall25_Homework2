#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>

int main() {
    pid_t pid;
    pid = fork();
    
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    
    } else if (pid == 0) {
        printf("child process (PID: %d) executing ls: \n", getpid());
        execl("/usr/bin/ls", "ls", NULL);
        perror("execl failed");
        exit(1);
    } else {
        printf("parent process done. PID: %d, child PID: %d\n", getpid(), pid);
    }

    return 0;   
}

