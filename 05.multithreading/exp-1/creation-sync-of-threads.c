#include <stdio.h>
#include <pthread.h>

/* Structure to pass data to thread */
typedef struct {
    int a;
    int b;
    int sum;
} data_t;

/* Thread function */
void *add(void *arg) {
    data_t *d = (data_t *)arg;
    d->sum = d->a + d->b;
    return NULL;
}

int main() {
    pthread_t t1, t2;

    data_t d1 = {10, 20, 0};
    data_t d2 = {15, 25, 0};

    pthread_create(&t1, NULL, add, &d1);
    pthread_create(&t2, NULL, add, &d2);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Sum calculated by Thread 1 = %d\n", d1.sum);
    printf("Sum calculated by Thread 2 = %d\n", d2.sum);

    if (d1.sum > d2.sum)
        printf("Largest Sum = %d (Thread 1)\n", d1.sum);
    else
        printf("Largest Sum = %d (Thread 2)\n", d2.sum);

    return 0;
}
