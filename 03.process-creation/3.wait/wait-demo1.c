#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // For fork() and getpid()
#include <sys/wait.h>
int main() {
    pid_t pid = fork();

	if (pid == 0) {
    		// Child process
		printf("Child process running\n");
	}
	else {
    		// Parent process waits
    		wait(NULL);
    		printf("Parent process running after child\n");
	}
    return 0;
}




