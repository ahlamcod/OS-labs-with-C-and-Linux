
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

/* Tree (Arborecence) of processes to be created:
             P0
           /    \
         P1      P2
        /  \
       P3   P4

       P5  (created later)  */
int main()
{
    int pid1, pid2, pid3, pid4, pid5;

    // P0 creates P1
    pid1 = fork();

    if (pid1 == -1) {
        perror("fork");
        exit(1);
    }

    if (pid1 == 0) {
        // P1 creates P3
        pid3 = fork();

        if (pid3 == -1) {
            perror("fork");
            exit(1);
        }

        if (pid3 == 0) {
            printf("P3: PID=%d, PPID=%d\n", getpid(), getppid());
            sleep(10);
            exit(0);
        }

        // P1 creates P4
        pid4 = fork();

        if (pid4 == -1) {
            perror("fork");
            exit(1);
        }

        if (pid4 == 0) {
            printf("P4: PID=%d, PPID=%d\n", getpid(), getppid());
            sleep(10);
            exit(0);
        }

        // P1 waits for P3 and P4
        wait(NULL);
        wait(NULL);

        printf("P1: PID=%d, PPID=%d\n", getpid(), getppid());
        sleep(10);
        exit(0);
    }

    // P0 creates P2
    pid2 = fork();

    if (pid2 == -1) {
        perror("fork");
        exit(1);
    }

    if (pid2 == 0) {
        printf("P2: PID=%d, PPID=%d\n", getpid(), getppid());
        sleep(10);
        exit(0);
    }

    // P0 waits for P1 and P2
    wait(NULL);
    wait(NULL);

    // P0 creates P5
    pid5 = fork();

    if (pid5 == -1) {
        perror("fork");
        exit(1);
    }

    if (pid5 == 0) {
        printf("P5: PID=%d, PPID=%d\n", getpid(), getppid());
        sleep(10);
        exit(0);
    }

    // P0 waits for P5
    wait(NULL);

    printf("P0: PID=%d, PPID=%d\n", getpid(), getppid());
    sleep(10);
    exit(0);
}
