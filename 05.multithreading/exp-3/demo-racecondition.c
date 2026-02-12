#include <stdio.h>
#include <pthread.h>

int total_sum = 0;   // Shared resource

void *add(void *arg) {
    int *arr = (int *)arg;
    int local_sum = arr[0] + arr[1];

    // Critical section (UNPROTECTED)
    total_sum += local_sum;

    return NULL;
}

int main() {
    pthread_t t1, t2;

    int a[2] = {10, 20};
    int b[2] = {15, 25};

    pthread_create(&t1, NULL, add, a);
    pthread_create(&t2, NULL, add, b);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final Sum (Without Mutex) = %d\n", total_sum);

    return 0;
}
