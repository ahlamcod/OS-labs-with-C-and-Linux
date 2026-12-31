
#include <stdio.h>
#include <stdlib.h>
#include <signal.h> // for signal definitions like SIGINT

int main()
{
    int pid;

    printf("Enter the PID: "); // ask for a process PID
    scanf("%d", &pid);

    kill(pid, SIGINT); // send SIGINT (signal 2)

    return 0;
}
