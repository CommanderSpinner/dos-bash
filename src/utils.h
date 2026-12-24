#pragma once

#if defined(__unix__) && !defined(_POSIX_C_SOURCE) && !defined(_GNU_SOURCE)
    #define _POSIX_C_SOURCE 200809L
#endif

#include <stdio.h>

#if defined(__DJGPP__)
    // DJGPP / MS-DOS
    #include <dir.h>
    #include <unistd.h>

    extern char *getcwd(char *, size_t);
#elif defined(__unix__)
    #include <sys/types.h>
    #include <unistd.h>
    #include <pwd.h>
#endif
#include <string.h>


static inline char* get_prompt_string() {
     static char prompt_string[450];
    char username[50] = "user";
    char hostname[50] = "localhost";
    char path[300] = "";
    
    #if defined(__DJGPP__)
        // DJGPP / MS-DOS
        strcpy(username, "user");
        strcpy(hostname, "msdos");

    #elif defined(__unix__)
        // Unix / Unix-like
        struct passwd *pw = getpwuid(getuid());

        if (pw != NULL)
            snprintf(username, sizeof(username), "%s", pw->pw_name);

        gethostname(hostname, sizeof(hostname));
        hostname[sizeof(hostname) - 1] = '\0';


    #endif

     if (getcwd(path, sizeof(path)) == NULL)
        strcpy(path, "?");

    snprintf(prompt_string, sizeof(prompt_string),
             "%s@%s:%s$ ",
             username, hostname, path);

    return prompt_string;
}