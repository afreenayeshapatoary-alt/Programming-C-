#include <stdio.h>
#include <zip.h> // Example header for libzip

int main() {
    const char* zip_file_path = "example.zip";
    struct zip* archive = zip_open(zip_file_path, 0, NULL);

    if (archive == NULL) {
        printf("Error opening zip file: %s\n", zip_file_path);
        return 1;
    }

    int num_files = zip_get_num_entries(archive, 0);
    printf("Number of files in zip: %d\n", num_files);
    
    // Iterate through each file in the archive
    for (int i = 0; i < num_files; ++i) {
        const char* filename = zip_get_name(archive, i, 0);
        printf("  - %s\n", filename);
    }
    
    zip_close(archive);
    return 0;
}