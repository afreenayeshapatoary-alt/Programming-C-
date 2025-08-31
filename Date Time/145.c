#include <stdio.h>
#include <time.h>
#include <unistd.h> // For sleep() on Unix-like systems
#include <stdlib.h> // For system()

int main() {
    time_t rawtime;
    struct tm *info;
    char buffer[80];

    while (1) {
        // Get the current time
        time(&rawtime);
        info = localtime(&rawtime);

        // Format the time as HH:MM:SS
        strftime(buffer, sizeof(buffer), "%H:%M:%S", info);

        // Clear the console and print the time
        system("clear"); // Use "cls" on Windows
        printf("\n\n\n\n\n\t\t\t\t%s\n", buffer);

        // Wait for 1 second
        sleep(1);
    }

    return 0;
}