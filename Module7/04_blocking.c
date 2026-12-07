#define _POSIX_SOURCE

#include <unistd.h>
#include <stdio.h>
#include <signal.h>
#include <sys/types.h>

int main(void) {
    // Create a mask including SIGINT and SIGQUIT
    sigset_t mask;
    sigemptyset(&mask);
    sigaddset(&mask, SIGINT);

    // Block those signals
    sigprocmask(SIG_BLOCK, &mask, NULL);

    while (1) {
        printf("☠️ Haha, there is no escape!\n");
        sleep(1);
    }

    return 0;
}
