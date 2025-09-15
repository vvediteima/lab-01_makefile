#include <stdio.h>
#include <time.h>

#ifndef UNDEFREF

void logDebug(char* msg) {
    #ifndef DEBUG
        (void)msg;
    #else
    time_t now = time(NULL);
    struct tm tm = *localtime(&now); 

    char buf[20]; 
    strftime(buf, sizeof buf, "%Y-%m-%d %H:%M:%S", &tm);
    printf("[%s] %s\n", buf, msg);
    #endif
}

#endif

#ifdef MULTIDEF
    int max(int a, int b) {
        return (a+b);
    }
#endif
