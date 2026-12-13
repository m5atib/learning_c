// POSIX extension: pthreads work on macOS/Linux, not ISO C alone.
#include <pthread.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    long iterations;
    long result;
} Work;

static void *count_work(void *argument) {
    Work *work = argument;
    long total = 0;
    for (long i = 0; i < work->iterations; i++) {
        total++;
    }
    work->result = total;
    return NULL;
}

int main(void) {
    Work work = {.iterations = 100000, .result = 0};
    pthread_t thread;
    int status = pthread_create(&thread, NULL, count_work, &work);
    if (status != 0) {
        fprintf(stderr, "pthread_create: %s\n", strerror(status));
        return 1;
    }
    // work stays alive until join; main does not read result before joining.
    status = pthread_join(thread, NULL);
    if (status != 0) {
        fprintf(stderr, "pthread_join: %s\n", strerror(status));
        return 1;
    }
    printf("Worker counted to %ld.\n", work.result);
    return 0;
}
