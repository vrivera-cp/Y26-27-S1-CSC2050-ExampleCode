#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    pid_t pid = fork();

    if (pid == 0) {
        printf("I am the child.\n");
    } else if (pid > 0) {
        printf("I am the parent.\n");
        sleep(10);
        wait(NULL);
        printf("Oh! Hi child!\n");
        sleep(100);
    }

    return 0;
}
