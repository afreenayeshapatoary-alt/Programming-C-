#include <stdio.h>
#include <string.h>

int main() {
    char str1[] = "apple";
    char str2[] = "banana";
    char str3[] = "apple";
    int result;

    result = strcmp(str1, str2);
    if (result < 0) {
        printf("\"%s\" is lexicographically smaller than \"%s\".\n", str1, str2);
    } else if (result > 0) {
        printf("\"%s\" is lexicographically larger than \"%s\".\n", str1, str2);
    } else {
        printf("\"%s\" and \"%s\" are lexicographically equal.\n", str1, str2);
    }

    result = strcmp(str1, str3);
    if (result == 0) {
        printf("\"%s\" and \"%s\" are lexicographically equal.\n", str1, str3);
    }

    return 0;
}