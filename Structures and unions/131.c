#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    int age;
    char name[50];
};

void sortByAge(struct Student arr[], int n) {
    struct Student temp;
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j].age > arr[j + 1].age) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void sortById(struct Student arr[], int n) {
    struct Student temp;
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j].id > arr[j + 1].id) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    struct Student students[] = {
        {102, 21, "Bob"},
        {101, 23, "Alice"},
        {103, 20, "Charlie"}
    };
    int n = sizeof(students) / sizeof(students[0]);

    // Sort by age
    sortByAge(students, n);
    printf("Sorted by Age:\n");
    for (int i = 0; i < n; ++i) {
        printf("ID: %d, Age: %d, Name: %s\n", students[i].id, students[i].age, students[i].name);
    }

    // Sort by ID
    sortById(students, n);
    printf("\nSorted by ID:\n");
    for (int i = 0; i < n; ++i) {
        printf("ID: %d, Age: %d, Name: %s\n", students[i].id, students[i].age, students[i].name);
    }

    return 0;
}