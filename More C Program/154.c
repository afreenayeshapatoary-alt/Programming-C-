#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    int i;

    printf("Enter your full name: ");
    fgets(name, sizeof(name), stdin);

    // Print the first initial
    printf("Initials: %c", name[0]);

    // Loop through the rest of the string
    for (i = 1; i < strlen(name); ++i) {
        // If the previous character was a space, print the current one
        if (name[i - 1] == ' ' && name[i] != ' ') {
            printf("%c", name[i]);
        }
    }
    printf("\n");

    return 0;
}