#include <stdio.h>

int main() {
    double num = 123456.789012;
    char str[100];

    sprintf(str, "%.6lf", num);

    printf("Double value: %.6lf\n", num);
    printf("String representation: %s\n", str);

    return 0;
}