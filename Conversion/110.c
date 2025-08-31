#include <stdio.h>

int main() {
    long num = 987654321;
    char str[20];

    sprintf(str, "%ld", num);

    printf("Long integer: %ld\n", num);
    printf("String representation: %s\n", str);

    return 0;
}