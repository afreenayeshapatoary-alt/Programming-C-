#include <stdio.h>
#include <time.h>

int main() {
    time_t rawtime;
    struct tm *info;
    char buffer[80];

    time(&rawtime);
    info = localtime(&rawtime);

    // Use "%I" for 12-hour format and "%p" for AM/PM
    strftime(buffer, sizeof(buffer), "%I:%M:%S %p", info);
    printf("Formatted time: %s\n", buffer);

    return 0;
}