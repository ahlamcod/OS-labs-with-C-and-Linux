// n fils.c
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

void main()
{
    int n;
    printf("Enter the number of children: "); //n nuber of children
    scanf("%d", &n);
    
    for (int i = 0; i < n; i++) {
        int pid = fork(); //create child of the process with fork

        if (pid == -1) { //there was an error in child creation
            perror("fork");
            exit(1); //terminates the current process and indicates that an error occurred.
        }

        if (pid == 0) { //the current process is the Child
            printf("Début fils %d\n", i);
            printf("fils %d de pid=%d: bonjour, le pid de mon pére est ppid=%d\n", i, getpid(), getppid()); //pid and parent pid

            sleep(6); //make child process pause for 6 seconds
            printf("fils %d de pid=%d: au revoir, pid de mon père est ppid=%d\n", i, getpid(), getppid());
            exit(0); // terminates the current process successfully
        }

    }
  }
