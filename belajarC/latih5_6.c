#include <stdio.h>
#include <string.h>

int main()
{
    FILE *filePointer;

    char dataToBeRead[50];

    // buka file untuk dibaca (mode read "r")
    filePointer = fopen("TestFile.txt", "r");

    if (filePointer == NULL) {
        printf("TestFile.txt gagal dibuka.\n");
    }
    else {
        printf("File dibuka dan mulai membaca isi file.\n");

        // membaca isi file baris demi baris
        while (fgets(dataToBeRead, sizeof(dataToBeRead), filePointer) != NULL) {
            printf("%s", dataToBeRead);
        }

        fclose(filePointer);
        printf("\nBerhasil membaca TestFile.txt\n");
        printf("File ditutup.\n");
    }

    return 0;
}
