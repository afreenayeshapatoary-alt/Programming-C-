#include <stdio.h>
#include <time.h>

int main() {
    time_t rawtime;
    struct tm *local_info, *gmt_info;
    char buffer[80];

    time(&rawtime);

    local_info = localtime(&rawtime);
    gmt_info = gmtime(&rawtime);

    printf("Local time: ");
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", local_info);
    printf("%s\n", buffer);

    printf("GMT time:   ");
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", gmt_info);
    printf("%s\n", buffer);

    return 0;
}