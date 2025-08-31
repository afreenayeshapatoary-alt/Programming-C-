#include <stdio.h>
#include <time.h>

int main() {
    time_t current_time;
    char* c_time_string;

    // Get the current time
    current_time = time(NULL);

    if (current_time == ((time_t)-1)) {
        fprintf(stderr, "Failure to get the current time.\n");
        return 1;
    }

    // Convert to a string and print
    c_time_string = ctime(&current_time);

    if (c_time_string == NULL) {
        fprintf(stderr, "Failure to convert time to string.\n");
        return 1;
    }

    printf("Current date and time: %s", c_time_string);

    return 0;
}