1. Aim
To study and implement multithreading using POSIX threads and understand thread creation and synchronization using pthread_create() and pthread_join().

2. Objectives
To create multiple threads in a process

To pass arguments to threads

To synchronize threads using pthread_join()

To observe concurrent execution of threads

3. Theory
Thread
A thread is the smallest unit of execution within a process.
All threads of a process:

Share the same address space

Share code and global data

Execute independently

pthread_create()
pthread_create() is used to create a new thread.

When called:

A new thread is created

It starts executing a specified function

Both threads run concurrently

pthread_join()
pthread_join() is used for thread synchronization.

The calling thread waits

Execution resumes only after the specified thread finishes

This prevents premature termination of the main thread.

4. Problem Description
Create two threads:

Thread 1 adds two numbers

Thread 2 adds another two numbers
The main thread waits for both threads and prints the largest sum.

5. Algorithm
Main Thread
Declare thread variables

Initialize input values

Create two threads using pthread_create()

Wait for both threads using pthread_join()

Compare results and display the largest sum

Thread Function
Receive input data

Add two numbers

Store result

Exit thread

6. Program (C Implementation)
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
7. Explanation of Important Functions
pthread_create()
pthread_create(&t1, NULL, add, &d1);
Creates a new thread

Executes the function add()

Passes input data using structure

pthread_join()
pthread_join(t1, NULL);
Makes the main thread wait

Ensures the thread finishes before proceeding

8. Compilation and Execution
gcc thread_example.c -lpthread
./a.out
9. Sample Output
Sum calculated by Thread 1 = 30
Sum calculated by Thread 2 = 40
Largest Sum = 40 (Thread 2)
10. Observations
Threads execute concurrently

Each thread performs independent computation

Main thread waits for completion

No race condition occurs

11. Result
The program successfully demonstrated thread creation and thread synchronization using pthread_create() and pthread_join().

