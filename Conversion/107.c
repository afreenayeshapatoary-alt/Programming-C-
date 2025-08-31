#include <stdio.h>

int main() {
    float num = 123.456;
    char str[50];

    sprintf(str, "%.3f", num);

    printf("Float value: %.3f\n", num);
    printf("String representation: %s\n", str);

    return 0;
}