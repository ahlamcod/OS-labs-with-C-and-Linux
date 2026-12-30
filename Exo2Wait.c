#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>  // For process types (pid_t)
#include <sys/wait.h>   // For wait(), waitpid() and WEXITSTATUS()

int main()
{
    int pid1, pid2, pid3;
    int status;
    int f1, f2, f3;

    // Create child f1
    pid1 = fork();

    if (pid1 == -1) {
        perror("fork");
        exit(1);
    }
    if (pid1 == 0) {
        exit(5);  // Return 5 to parent
    }

    // Create child f2
    pid2 = fork();

    if (pid2 == -1) {
        perror("fork");
        exit(1);
    }
    if (pid2 == 0) {
        exit(10); // Return 10 to parent
    }

    // Create child f3
    pid3 = fork();

    if (pid3 == -1) {
        perror("fork");
        exit(1);
    }
    if (pid3 == 0) {
        exit(3);  // Return 3 to parent
    }

    // Wait for each child and retrieve its exit value
    waitpid(pid1, &status, 0);
    f1 = WEXITSTATUS(status);

    waitpid(pid2, &status, 0);
    f2 = WEXITSTATUS(status);

    waitpid(pid3, &status, 0);
    f3 = WEXITSTATUS(status);

    // Calculate 3 * 10 + 5
    printf("f1 = %d, f2 = %d, f3 = %d\n", f1, f2, f3);
    printf("Result = %d\n", f3 * f2 + f1);

    return 0;
}
