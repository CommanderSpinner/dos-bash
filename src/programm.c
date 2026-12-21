#include "programm.h"
#include <stdlib.h>

int shell(int argc, char** argv) {
    puts("welcome to the unix like shell for dos");

    if (argc > 0) {
        isRunning = false;
        // one time execution

        #ifdef DEBUG
            puts("one time execution");
        #endif
    }

    // stay in the shell permanent
    while (isRunning) {
        char *input = NULL;

        puts("msdos$ ");

        // allocations as mcuh space on the heap as needed and also gets tabs and space 
        if (scanf("%m[^\n]", &input) != 1) {
            free(input);
            break;
        }

        #ifdef DEBUG
            printf("%s\n", input);
        #endif

        free(input);

    }

    return 0;
}