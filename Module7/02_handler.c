#include <stdio.h>
#include <unistd.h>
#include <signal.h>

void gotcha(int signum) {
    printf("💢 Haha, you can't escape me!\n");
    // Reset handler
    signal(SIGINT, gotcha);
}

int main(void) {
    // signal()
    signal(SIGINT, gotcha);
    while (1) {
        printf("☠️ Haha, there is no escape!\n");
        sleep(1);
    }
}
