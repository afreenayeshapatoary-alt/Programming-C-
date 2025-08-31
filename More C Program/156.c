#include <stdio.h>

int main() {
    FILE* fp;
    char ch;

    // The __FILE__ macro contains the name of the source file
    fp = fopen(__FILE__, "r");

    if (fp == NULL) {
        perror("Error opening source file");
        return 1;
    }

    printf("--- Printing my own source code ---\n\n");
    while ((ch = fgetc(fp)) != EOF) {
        printf("%c", ch);
    }
    printf("\n--- End of file ---\n");

    fclose(fp);

    return 0;
}