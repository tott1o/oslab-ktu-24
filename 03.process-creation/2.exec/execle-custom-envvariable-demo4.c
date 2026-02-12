#include <stdio.h>
#include <unistd.h>

int main() {
    char *envp[] = {"MYVAR=HelloWorld", NULL};
    execle("/usr/bin/env", "env", NULL, envp);
    perror("execle failed");
    return 0;
}
