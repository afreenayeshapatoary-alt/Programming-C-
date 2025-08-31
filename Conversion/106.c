#include <stdio.h>

int main() {
    int isTrue = 1;
    int isFalse = 0;

    printf("Boolean value %d as a string: %s\n", isTrue, (isTrue ? "true" : "false"));
    printf("Boolean value %d as a string: %s\n", isFalse, (isFalse ? "true" : "false"));
    
    return 0;
}