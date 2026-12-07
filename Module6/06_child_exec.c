#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/wait.h>

int main(void) {

    if (fork() == 0) {
        char *commands[3] = {"echo", "hello!", NULL};
        execvp("echo", commands);
    }

    printf("Waiting...\n");
    wait(NULL);
    printf("All done!\n");

    return 0;
}
