#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello world from C programming";
    int i;
    int len = strlen(str);

    printf("First letters: ");
    if (len > 0) {
        printf("%c", str[0]);
    }

    for (i = 1; i < len; ++i) {
        if (str[i - 1] == ' ' && str[i] != ' ') {
            printf("%c", str[i]);
        }
    }
    printf("\n");

    return 0;
}