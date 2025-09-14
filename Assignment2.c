#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    pid_t pid1, pid2;

    // child that runs ls 
    pid1 = fork();
    if (pid1 < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid1 == 0) {
        printf("first child (PID: %d) executing ls: \n", getpid());
        execl("/usr/bin/ls", "ls", NULL);
        perror("execl for ls failed");
        exit(1);
    }

    waitpid(pid1, NULL, 0);

    // child that runs date 
    pid2 = fork();
    if (pid2 < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid2 == 0) {
        printf("second child (PID: %d) executing date: \n", getpid());
        execl("/usr/bin/date", "date", NULL);
        perror("execl for date failed");
        exit(1);
    }

    waitpid(pid2, NULL, 0);

    printf("parent process done, PID: %d, children: %d, %d\n", getpid(), pid1, pid2);

    return 0;
}

