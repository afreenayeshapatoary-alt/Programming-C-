#include <stdio.h>

int main() {
    int hours;
    int minutes, seconds;

    printf("Enter the number of hours: ");
    scanf("%d", &hours);

    // Conversion formulas
    minutes = hours * 60;
    seconds = hours * 60 * 60;

    printf("\n%d hours is equal to:\n", hours);
    printf("%d minutes\n", minutes);
    printf("%d seconds\n", seconds);

    return 0;
}