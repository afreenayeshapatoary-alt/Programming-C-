#include <stdio.h>

int main() {
    char oldName[] = "old_file.txt";
    char newName[] = "new_file.txt";
    FILE* fp;

    // Create a dummy file to rename
    fp = fopen(oldName, "w");
    if (fp == NULL) {
        perror("Error creating file");
        return 1;
    }
    fclose(fp);

    // Rename the file
    if (rename(oldName, newName) == 0) {
        printf("File renamed successfully from %s to %s.\n", oldName, newName);
    } else {
        perror("Error renaming file");
        return 1;
    }

    return 0;
}