#include <stdio.h>
#include <string.h>

// Define a structure for student records
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student students[3], temp;
    int i, j;

    // Read information for 3 students
    for (i = 0; i < 3; ++i) {
        printf("Enter name, roll, and marks for student %d: ", i + 1);
        scanf("%s %d %f", students[i].name, &students[i].roll, &students[i].marks);
    }

    // Sort the students by name using bubble sort
    for (i = 0; i < 2; ++i) {
        for (j = 0; j < 2 - i; ++j) {
            if (strcmp(students[j].name, students[j + 1].name) > 0) {
                temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    // Display the sorted information
    printf("\nSorted Student Records by Name:\n");
    for (i = 0; i < 3; ++i) {
        printf("Name: %s, Roll: %d, Marks: %.2f\n", students[i].name, students[i].roll, students[i].marks);
    }

    return 0;
}