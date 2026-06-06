#ifndef DUMMY_MAIN_H
#define DUMMY_MAIN_H

#include <stdio.h>
#include <signal.h>

int dummy_main(int argc, char **argv);

int main(int argc, char **argv) {
    raise(SIGSTOP);
    return dummy_main(argc, argv);
}

#define main dummy_main

#endif
