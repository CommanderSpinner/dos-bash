#include "programm.h"
#include <stdlib.h>
#include "interpreter.h"

int shell(int argc, char** argv) {
    puts("welcome to the unix like shell for dos");
    #ifdef DEBUG
            puts("debug build");
    #endif

    #if defined(__DJGPP__)
        puts("MS-DOS");
    #elif defined(__unix__)
        puts("Unix Like OS");
    #endif

    if (argc > 1) {
        isRunning = false;
        // one time execution

        interpret(argv[0]); // execute first argument maybe more later

        #ifdef DEBUG
            puts("one time execution");
        #endif
    }

    // interactive mode
    while (isRunning) {
        fflush(stdout);


        printf("msdos:$ ");

        char line[2048];

        fgets(line, sizeof(line), stdin);

        interpret(line);

        #ifdef DEBUG
            printf("debug output: %s\n", line);
        #endif

    }

    return 0;
}