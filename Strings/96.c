#include <stdio.h>

int main() {
    char str[] = "programming";
    int length = 0;

    while (str[length] != '\0') {
        length++;
    }

    printf("The length of the string is: %d\n", length);

    return 0;
}