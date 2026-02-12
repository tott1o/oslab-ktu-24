#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Before execl()\n");
    execl("/bin/ls", "ls", "-l", (char *)0);
    printf("This line will not be executed if execl succeeds.\n");
    return 0;
}
