#include <stdio.h>
#include <sys/stat.h> // For chmod()

int main() {
    const char* filename = "file_to_protect.txt";
    FILE* fp;

    // Create a file
    fp = fopen(filename, "w");
    if (fp == NULL) {
        perror("Error creating file");
        return 1;
    }
    fclose(fp);

    // Change permissions to read-only for owner (0444)
    // 0400: read by owner
    // 0040: read by group
    // 0004: read by others
    if (chmod(filename, 0444) == 0) {
        printf("File '%s' is now read-only.\n", filename);
    } else {
        perror("Error changing file permissions");
        return 1;
    }

    return 0;
}