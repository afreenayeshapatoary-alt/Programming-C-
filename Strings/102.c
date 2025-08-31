#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "hello";
    char str2[] = "world";
    char str3[] = "hello";

    if (strcmp(str1, str2) == 0) {
        printf("\"%s\" and \"%s\" are equal.\n", str1, str2);
    } else {
        printf("\"%s\" and \"%s\" are not equal.\n", str1, str2);
    }

    if (strcmp(str1, str3) == 0) {
        printf("\"%s\" and \"%s\" are equal.\n", str1, str3);
    } else {
        printf("\"%s\" and \"%s\" are not equal.\n", str1, str3);
    }

    return 0;
}