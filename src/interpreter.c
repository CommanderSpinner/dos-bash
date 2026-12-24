#include "interpreter.h"

char* commands[] = {
    "exit",

};

bool interpret(char* line) {

    int count = sizeof(commands) / sizeof(commands[0]);

    for (int i = 0; i < count; i++) {
        //execute only if its a command
        if (strcmp(line, commands[i]) == 0) {
            execute(line);
        } else {
            // possibli checke later on if a execution via system() would work
            printf("unrecognised command\n");
        }
    }

    return true;
}

void execute(char* line) {
    if(strcmp(line, "exit")) {
        exit(0);
    }
}