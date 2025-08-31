#include <stdio.h>
#include <stdlib.h>

int main() {
    char str[] = "123456789";
    long num;

    num = atol(str);

    printf("String: %s\n", str);
    printf("Long integer: %ld\n", num);

    return 0;
}