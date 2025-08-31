#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE* source, *destination;
    char buffer[256];

    source = fopen("source_read_write.txt", "r");
    if (source == NULL) {
        perror("Error opening source file");
        return 1;
    }

    destination = fopen("destination_read_write.txt", "w");
    if (destination == NULL) {
        fclose(source);
        perror("Error opening destination file");
        return 1;
    }

    while (fgets(buffer, sizeof(buffer), source) != NULL) {
        fputs(buffer, destination);
    }

    printf("Content read and written successfully.\n");
    fclose(source);
    fclose(destination);

    return 0;
}