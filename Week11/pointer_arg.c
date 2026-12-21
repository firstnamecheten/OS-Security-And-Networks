#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void* newthread(void *arg) {
    int *value = (int *)arg;
    printf("Value is %d\n", *value);
    return NULL;
}

void* newthread1(void *arg) {
    char *value1 = (char *)arg;
    printf("String value is %s\n", value1);
    return NULL;
}

int main() {
    pthread_t thread1;
    int value = 10;

    pthread_create(&thread1, NULL, newthread, &value);
    pthread_join(thread1, NULL);

    pthread_t thread2;
    char value1[] = "USA";

    pthread_create(&thread2, NULL, newthread1, value1);
    pthread_join(thread2, NULL);

    return 0;
}
