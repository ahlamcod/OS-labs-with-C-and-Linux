#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>  //lib for system calls like getpid
#include <sys/types.h> //lib to have type pid_t

int main() {

    pid_t pid; //var to store pid (process id)

    pid = getpid();

    printf("Hello!\n");
    printf("My process ID is: %d\n", pid);

    return 0;
}
