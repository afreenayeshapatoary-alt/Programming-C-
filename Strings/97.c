#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "programming";
    int i, j, len;
    char temp;

    len = strlen(str);

    for (i = 0; i < len - 1; ++i) {
        for (j = i + 1; j < len; ++j) {
            if (str[i] > str[j]) {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    printf("Sorted string: %s\n", str);

    return 0;
}