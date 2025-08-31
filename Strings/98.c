#include <stdio.h>
#include <string.h>
#include <stdbool.h>

bool isPangram(char* str) {
    bool present[26] = {false};
    int index;

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            index = str[i] - 'a';
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            index = str[i] - 'A';
        } else {
            continue;
        }
        present[index] = true;
    }

    for (int i = 0; i < 26; i++) {
        if (!present[i]) {
            return false;
        }
    }

    return true;
}

int main() {
    char str1[] = "The quick brown fox jumps over the lazy dog";
    char str2[] = "Hello world";

    if (isPangram(str1)) {
        printf("\"%s\" is a pangram.\n", str1);
    } else {
        printf("\"%s\" is not a pangram.\n", str1);
    }

    if (isPangram(str2)) {
        printf("\"%s\" is a pangram.\n", str2);
    } else {
        printf("\"%s\" is not a pangram.\n", str2);
    }

    return 0;
}