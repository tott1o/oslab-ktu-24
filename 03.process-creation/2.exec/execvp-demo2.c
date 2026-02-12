#include <stdio.h>
#include <unistd.h>

int main() {
    char *args[] = {"ls", "-l", "-a", NULL};
    printf("Before execvp()\n");
    execvp("ls", args);
    perror("execvp failed"); // executed only if exec fails
    return 0;
}
