#include <stdio.h>
#include <pthread.h>

int total_sum = 0;
pthread_mutex_t lock;

void *add(void *arg) {
    int *arr = (int *)arg;
    int local_sum = arr[0] + arr[1];

    pthread_mutex_lock(&lock);   // Enter critical section
    total_sum += local_sum;
    pthread_mutex_unlock(&lock); // Exit critical section

    return NULL;
}

int main() {
    pthread_t t1, t2;

    int a[2] = {10, 20};
    int b[2] = {15, 25};

    pthread_mutex_init(&lock, NULL);

    pthread_create(&t1, NULL, add, a);
    pthread_create(&t2, NULL, add, b);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final Sum (With Mutex) = %d\n", total_sum);

    pthread_mutex_destroy(&lock);

    return 0;
}
