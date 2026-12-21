#include "programm.h"
#include <stdlib.h>

int shell(int argc, char** argv) {
    puts("welcome to the unix like shell for dos");
    #ifdef DEBUG
            puts("debug build");
    #endif

    if (argc > 1) {
        isRunning = false;
        // one time execution



        #ifdef DEBUG
            puts("one time execution");
        #endif
    }

    // interactive mode
    while (isRunning) {
        fflush(stdout);

        printf("msdos$ ");

        // allocations as much space on the heap as needed and also gets tabs and space 
        char line[2048];

        fgets(line, sizeof(line), stdin);

        #ifdef DEBUG
            printf("debug output: %s\n", line);
        #endif

    }

    return 0;
}