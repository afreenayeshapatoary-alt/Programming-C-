#include <stdio.h>
#include <string.h>

int main() {
    FILE* fp;
    char line[256];
    char pattern[] = "the";

    fp = fopen("text_file.txt", "r");
    if (fp == NULL) {
        perror("Error opening file");
        return 1;
    }

    printf("Lines containing the pattern '%s':\n", pattern);
    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, pattern) != NULL) {
            printf("%s", line);
        }
    }

    fclose(fp);

    return 0;
}