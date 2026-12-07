#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    pid_t pid = fork();

    sleep(3);

    if (pid == 0) {
        printf("I am the child.\n");
        sleep(15);
        return 1;
    } else if (pid > 0) {
        printf("I am the parent.\n");
        int wstatus;
        wait(&wstatus);
        if (WIFEXITED(wstatus)) {
            printf("Child exit status: %d\n", WEXITSTATUS(wstatus));
        } else {
            printf("Oh no! What happened child?!\n");
        }
    }

    return 0;
}
