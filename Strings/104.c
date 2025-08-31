#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void insertString(char *mainStr, char *subStr, int pos) {
    int mainLen = strlen(mainStr);
    int subLen = strlen(subStr);
    int newLen = mainLen + subLen;
    char *newStr = (char *)malloc(sizeof(char) * (newLen + 1));
    
    // Check if memory allocation was successful
    if (newStr == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    int i = 0, j = 0, k = 0;
    while (i < newLen) {
        if (i == pos) {
            while (k < subLen) {
                newStr[i++] = subStr[k++];
            }
        }
        newStr[i++] = mainStr[j++];
    }
    newStr[i] = '\0';
    
    strcpy(mainStr, newStr);
    free(newStr);
}

int main() {
    char mainStr[100] = "Hello World";
    char subStr[] = "beautiful ";
    int pos = 6;

    insertString(mainStr, subStr, pos);

    printf("String after insertion: %s\n", mainStr);

    return 0;
}