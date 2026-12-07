#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <fcntl.h>

int main(int argc, char *argv[]) {
    int fd = open(argv[1], O_WRONLY | O_TRUNC | O_CREAT, S_IRWXU);

    pid_t pid = fork();

    if (pid == 0) {
        char buffer[] = "I am the child!\n";
        for (int i = 0; i < 100; i++) {
            write(fd, buffer, sizeof(buffer) - 1);
        }
    } else if (pid > 0) {
        char buffer[] = "I am the parent!\n";
        for (int i = 0; i < 100; i++) {
            write(fd, buffer, sizeof(buffer) - 1);
        }
    }

    close(fd);

    return 0;
}
