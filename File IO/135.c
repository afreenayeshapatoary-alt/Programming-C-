#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define a structure for student records
struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student s1 = {"Alice", 101, 85.5};
    struct Student s2;
    FILE* fp;

    // Write the structure to a binary file
    fp = fopen("student.dat", "wb");
    if (fp == NULL) {
        perror("Error opening file for writing");
        return 1;
    }
    fwrite(&s1, sizeof(struct Student), 1, fp);
    fclose(fp);
    printf("Student data written to file.\n");

    // Read the structure from the binary file
    fp = fopen("student.dat", "rb");
    if (fp == NULL) {
        perror("Error opening file for reading");
        return 1;
    }
    fread(&s2, sizeof(struct Student), 1, fp);
    fclose(fp);

    printf("\nStudent data read from file:\n");
    printf("Name: %s\n", s2.name);
    printf("Roll: %d\n", s2.roll);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}