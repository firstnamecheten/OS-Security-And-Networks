#include <stdio.h>
#include <pthread.h>

char log_buffer[50];
int log_index = 0;

void* write_log(void* arg) {
    char id = *(char*)arg;

    for (int i = 0; i < 5; i++) {
        int index = log_index;

        log_buffer[index] = id;

        log_index = index + 1;
    }

    return NULL;
}

int main() {
    pthread_t threads[3];
    char ids[3] = {'1', '2', '3'};

    for (int i = 0; i < 3; i++) {
        pthread_create(&threads[i], NULL,
                       write_log, &ids[i]);
    }

    for (int i = 0; i < 3; i++) {
        pthread_join(threads[i], NULL);
    }

    log_buffer[log_index] = '\0';

    printf("Log Buffer: %s\n", log_buffer);
    printf("Final Log Index: %d\n", log_index);

    return 0;
}


