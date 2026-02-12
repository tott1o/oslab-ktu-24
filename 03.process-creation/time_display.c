
#include <stdio.h>
#include <time.h>

int main() {
    time_t now;
    time(&now);
    printf("Current system time: %s", ctime(&now));
for (long i = 0; i < 100000000; i++);
    return 0;
}
