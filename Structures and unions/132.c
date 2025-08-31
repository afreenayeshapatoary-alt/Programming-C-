#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main() {
    struct Student s1 = {"Alice", 101, 85.5};
    struct Student s2;
    
    FILE *fp;

    // Write structure to a file
    fp = fopen("student.dat", "wb");
    if (fp == NULL) {
        printf("Error opening file for writing.\n");
        return 1;
    }
    fwrite(&s1, sizeof(struct Student), 1, fp);
    fclose(fp);
    printf("Student data written to file.\n");

    // Read structure from a file
    fp = fopen("student.dat", "rb");
    if (fp == NULL) {
        printf("Error opening file for reading.\n");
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