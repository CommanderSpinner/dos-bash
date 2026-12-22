#pragma once

#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

void execute(char* line);
bool interpret(char* line);
extern char* commands[];
