// fils.c
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

void main()
{
    int pid = fork(); //create child of the process zith fork

    if (pid == -1) { //there was an error in child creation
        perror("fork");
        exit(1); //terminates the current process and indicates that an error occurred.
    }

    if (pid == 0) { //the current process is the Child
        printf("Début fils\n");
        printf("Processus fils de pid=%d, ppid=%d\n", getpid(), getppid()); //pid and parent pid

        sleep(6); //make child process pause for 6 seconds
        exit(0); // terminates the current process successfully
    }

    // Parent
    sleep(2); //make parent process sleeps 2 sec
    printf("Processus père de pid=%d, ppid=%d\n", getpid(), getppid());
}
