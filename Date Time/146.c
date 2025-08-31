#include <stdio.h>
#include <time.h>

int main() {
    time_t rawtime;
    struct tm *info;
    char buffer[80];

    time(&rawtime);
    info = localtime(&rawtime);

    // Full date and time
    strftime(buffer, sizeof(buffer), "%a, %b %d, %Y %I:%M:%S %p", info);
    printf("Full format: %s\n", buffer);

    // MM-DD-YYYY
    strftime(buffer, sizeof(buffer), "%m-%d-%Y", info);
    printf("MM-DD-YYYY format: %s\n", buffer);

    // DD/MM/YY
    strftime(buffer, sizeof(buffer), "%d/%m/%y", info);
    printf("DD/MM/YY format: %s\n", buffer);

    // Day of the week and month name
    strftime(buffer, sizeof(buffer), "%A, %B %d", info);
    printf("Day and month: %s\n", buffer);

    return 0;
}