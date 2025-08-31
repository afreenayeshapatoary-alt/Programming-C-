#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "geeksforgeeks";
    int freq[256] = {0};
    int i, len;

    len = strlen(str);

    // Count character frequencies
    for (i = 0; i < len; ++i) {
        freq[str[i]]++;
    }

    // Find the first non-repeating character
    for (i = 0; i < len; ++i) {
        if (freq[str[i]] == 1) {
            printf("The first non-repeating character is: %c\n", str[i]);
            return 0;
        }
    }

    printf("No non-repeating character found.\n");

    return 0;
}