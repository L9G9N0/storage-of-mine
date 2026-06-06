#include <stdio.h>
#include <unistd.h>
#include "dummy_main.h"

int dummy_main(int argc, char **argv) {
    printf("Hello from test program! PID: %d\n", getpid());

    for (int i = 0; i < 1000000; i++) {
        volatile int x = i * i;
        (void)x;
    }

    printf("Test program finished! PID: %d\n", getpid());
    return 0;
}
