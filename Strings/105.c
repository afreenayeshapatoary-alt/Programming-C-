#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "C programming is awesome";
    char delimiter[] = " ";
    char *token;

    printf("Substrings:\n");
    
    token = strtok(str, delimiter);

    while (token != NULL) {
        printf("%s\n", token);
        token = strtok(NULL, delimiter);
    }

    return 0;
}