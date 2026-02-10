#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

int main() {

    char *flag = malloc(100);

    strcpy(flag, "RAZZ{forensics_heap_flag_2026}");

    printf("Service running... PID: %d\n", getpid());

    sleep(1800); // Keep in memory

    return 0;
}

