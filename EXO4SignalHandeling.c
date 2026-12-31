#include <stdio.h>
#include <stdlib.h>
#include <signal.h>  // for signal() and SIGINT
#include <unistd.h> // for write() and STDOUT_FILENO

void handler(int sig) // signal handler function
{
    write(STDOUT_FILENO, "\nHello ! I am here\n", 19); // display message when SIGINT is received
}

int main()
{
    signal(SIGINT, handler); // associate SIGINT with handler()

    while (1); // infinite loop: keep the process running

    return 0;
}
