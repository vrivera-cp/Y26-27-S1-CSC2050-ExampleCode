#define _POSIX_SOURCE

#include <signal.h>
#include <unistd.h>
#include <stdio.h>

void handler(int signum) {
    printf("Handler Begin\n");
    sleep(3);
    printf("Handler End\n");
}

int main(void) {
    // Build a struct sigaction
    struct sigaction act = {0};
    act.sa_handler = handler;

    // Apply sigaction
    sigaction(SIGINT, &act, NULL);

    while (1) {
        printf("☠️ Haha, there is no escape!\n");
        sleep(1);
    }

    return 0;
}

