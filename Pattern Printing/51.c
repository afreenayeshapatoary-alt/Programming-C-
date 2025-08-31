#include <stdio.h>

int main() {
    int i, j, rows, start_number;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    // Calculate the starting number for the top row
    start_number = (rows * (rows + 1)) / 2;

    for (i = rows; i >= 1; i--) {
        // Calculate the starting number for the current row
        int current_start = start_number - i + 1;
        
        for (j = 1; j <= i; j++) {
            printf("%d ", current_start);
            current_start++;
        }
        printf("\n");
        start_number -= i;
    }

    return 0;
}