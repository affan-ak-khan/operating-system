#include "kernel/types.h"
#include "user/user.h"

int
main(void)
{
    // Start cpubound in "background"
    int pid1 = fork();
    if(pid1 == 0){
        exec("cpubound", (char *[]){"cpubound", 0});
        exit(0); // exec failed
    }

    // Start iobound
    int pid2 = fork();
    if(pid2 == 0){
        exec("iobound", (char *[]){"iobound", 0});
        exit(0); // exec failed
    }

    // Wait for both to finish
    wait(0);
    wait(0);

    exit(0);
}

