#include <stdio.h>
#include <unistd.h>
#include <signal.h>

int x = 0;

void not_reentrant(char *caller) {
    x = 0;
    for (int i = 0; i < 3; i++) {
        printf("%s: %d\n", caller, x++);
        sleep(1);
    }
}

void handler(int signal_id) {
    not_reentrant("handler");
    signal(SIGINT, handler);
}

int main(void) {
    signal(SIGINT, handler);

    while (1) {
        not_reentrant("main");
    }
}
