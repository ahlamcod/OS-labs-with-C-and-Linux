#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> //for system calls fork() getpid()
#include <sys/types.h> //for type pid_t

int main() {

    pid_t pid; //var to store the pid

    pid = fork(); //create a child from the current process and returns a numerical value
    
    //Fork can return three values: -1 0 and strictly postitive
    if (pid == -1) {
        printf("Error creating process!\n");
        return 1;
    }

    else if (pid == 0) {
        printf("I am the CHILD process.\n");
        printf("My PID is: %d\n", getpid());
    }

    else {
        printf("I am the PARENT process.\n");
        printf("My PID is: %d\n", getpid());
        printf("My child's PID is: %d\n", pid);
    }

    return 0;
}
