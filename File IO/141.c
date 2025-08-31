#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE* source, *destination;
    char ch;

    source = fopen("source_append.txt", "r");
    if (source == NULL) {
        perror("Error opening source file");
        return 1;
    }

    destination = fopen("destination_append.txt", "a");
    if (destination == NULL) {
        fclose(source);
        perror("Error opening destination file");
        return 1;
    }

    while ((ch = fgetc(source)) != EOF) {
        fputc(ch, destination);
    }

    printf("Content appended successfully.\n");
    fclose(source);
    fclose(destination);

    return 0;
}