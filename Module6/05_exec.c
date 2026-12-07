#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char *commands[3] = {"echo", "hello!", NULL};

    execvp("echo", commands);

    printf("Is this line reached?\n");

    return 1;
}
