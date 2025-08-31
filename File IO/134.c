#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE* tempFile;

    // Create a temporary file
    tempFile = tmpfile();

    if (tempFile == NULL) {
        perror("Error creating temporary file");
        return 1;
    }

    printf("Temporary file created successfully.\n");

    // You can write to or read from this file
    fputs("This is temporary data.\n", tempFile);

    // The file will be automatically closed and deleted when main() returns.
    return 0;
}