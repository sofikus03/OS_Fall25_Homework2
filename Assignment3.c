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
		printf("child process (PID: %d) executing echo! \n", getpid());
		execl("/usr/bin/echo", "echo", "Hello from the child process", NULL);
		// if execl fails
		perror("execl failed");
		exit(1);
	} else
		waitpid(pid, NULL, 0);
		printf("parent process done. PID: %d, child: %d\n", getpid(), pid);
    return 0;
}
