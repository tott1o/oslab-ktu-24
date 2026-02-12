┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/03.process-creation/process-creation-fork]
└─$ nano fork_demo.c

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/03.process-creation/process-creation-fork]
└─$ gcc -Wall fork_demo.c -o fork_demo

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/03.process-creation/process-creation-fork]
└─$ ./fork_demo
Before fork(): PID=819, PPID=418
Parent: PID=819, child PID=820
Child: PID=820, PPID=819, fork returned 0
Child (820): count 0
Child (820): count 1
Child (820): count 2
Parent: child 820 exited with status 0

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/03.process-creation/process-creation-fork]
└─$ cat fork_demo.c
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid;

    printf("Before fork(): PID=%d, PPID=%d\n", getpid(), getppid());

    pid = fork();  // create child

    if (pid < 0) {
        perror("fork failed");
        exit(1);
    } else if (pid == 0) {
        // Child process
        printf("Child: PID=%d, PPID=%d, fork returned %d\n",
               getpid(), getppid(), pid);
        /* do some work to show different times */
        for (int i = 0; i < 3; ++i) {
            printf("Child (%d): count %d\n", getpid(), i);
            sleep(1);
        }
        _exit(0); // use _exit to avoid flushing parent's stdio buffers twice
    } else {
        // Parent process
        printf("Parent: PID=%d, child PID=%d\n", getpid(), pid);
        /* wait for child to finish */
        int status;
        waitpid(pid, &status, 0);
        printf("Parent: child %d exited with status %d\n", pid, WEXITSTATUS(status));
    }

    return 0;
}

┌──(akhil㉿akhil)-[/mnt/c/Users/akhil/Documents/s4/Operating-Systems-Lab/03.process-creation/process-creation-fork]
└─$
