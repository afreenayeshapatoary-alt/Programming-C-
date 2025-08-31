#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE* fp1, *fp2;
    char ch1, ch2;
    int line = 1, col = 0;

    fp1 = fopen("file1.txt", "r");
    fp2 = fopen("file2.txt", "r");

    if (fp1 == NULL || fp2 == NULL) {
        perror("Error opening files");
        return 1;
    }

    do {
        ch1 = fgetc(fp1);
        ch2 = fgetc(fp2);
        col++;

        if (ch1 != ch2) {
            printf("Files are different at line %d, character %d.\n", line, col);
            fclose(fp1);
            fclose(fp2);
            return 0;
        }

        if (ch1 == '\n') {
            line++;
            col = 0;
        }
    } while (ch1 != EOF && ch2 != EOF);

    printf("Files are identical.\n");
    fclose(fp1);
    fclose(fp2);

    return 0;
}