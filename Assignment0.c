#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <stdlib.h>

int main() {

    pid_t pid;

    printf("PID: %d\n", getpid());

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("child 1 created. PID: %d, parent PID: %d\n", getpid(), getppid());
    } else {
        printf("parent after first fork. PID: %d, child PID: %d\n", getpid(), pid);
    }

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("child 2 created. PID: %d, parent PID: %d\n", getpid(), getppid());
    } else {
        printf("parent after second fork. PID: %d, child PID: %d\n", getpid(), pid);
    }

    pid = fork();
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        printf("child 3 created. PID: %d, parent PID: %d\n", getpid(), getppid());
    } else {
        printf("parent after third fork. PID: %d, child PID: %d\n", getpid(), pid);
    }

    return 0;
}

