#include <unistd.h>
#include <sys/wait.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <stdlib.h>
#include <fcntl.h>

int main(int argc, char *argv[]) {
    int fd[2];
    pipe(fd);

    pid_t pid = fork();

    if (pid == 0) {
        close(fd[0]); // Close read end

        char message[] = "Hello, my parent!\n";
        write(fd[1], message, sizeof(message) - 1);

        close(fd[1]); // Close write end
    } else if (pid > 0) {
        close(fd[1]); // Close write end

        char buffer[16];
        int n_read = 0;
        while ((n_read = read(fd[0], buffer, sizeof(buffer))) != 0) {
            write(STDOUT_FILENO, buffer, n_read);
        }

        close(fd[0]); // Close read end
        wait(NULL);
    }

    return 0;

}
