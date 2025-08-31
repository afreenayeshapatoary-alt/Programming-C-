#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main() {
    int n, i;
    struct Distance distances[10];
    struct Distance total = {0, 0.0};

    printf("Enter the number of distances to add (max 10): ");
    scanf("%d", &n);

    // Read distances from the user
    for (i = 0; i < n; ++i) {
        printf("Enter feet and inches for distance %d: ", i + 1);
        scanf("%d %f", &distances[i].feet, &distances[i].inches);
    }

    // Add all the distances
    for (i = 0; i < n; ++i) {
        total.feet += distances[i].feet;
        total.inches += distances[i].inches;
    }

    // Normalize the result
    if (total.inches >= 12.0) {
        total.feet += (int)total.inches / 12;
        total.inches = total.inches - ((int)total.inches / 12) * 12;
    }

    printf("\nTotal distance = %d feet and %.2f inches\n", total.feet, total.inches);

    return 0;
}