#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <unistd.h>
#include <sys/wait.h>

int main() {
    
    pid_t pid;
    pid = fork();
    
    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        // child process: run grep
        printf("child process (PID: %d) executing grep! \n", getpid());
        execl("/usr/bin/grep", "grep", "main", "test.txt", NULL);
        
        // if execl fails
        perror("execl failed");
        exit(1);
    } else {
        // parent waits for child
        waitpid(pid, NULL, 0);
        printf("parent process completed. PID: %d, child: %d\n", getpid(), pid);
    }

    return 0;
}

