#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "0000123450";
    int i = 0;

    // Find the index of the first non-zero character
    while (str[i] == '0' && str[i] != '\0') {
        i++;
    }

    if (str[i] == '\0') {
        printf("Result: 0\n");
    } else {
        printf("Result: %s\n", str + i);
    }

    return 0;
}