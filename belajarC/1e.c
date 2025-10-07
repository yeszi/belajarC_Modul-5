#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char nim[20];
    char nama[50];
} Mahasiswa;

int main() {
    Mahasiswa *mhs = NULL;
    int count = 0;
    char lagi;

    do {
        mhs = realloc(mhs, (count + 1) * sizeof(Mahasiswa));

        printf("Masukan NIM: ");
        scanf("%s", mhs[count].nim);
        printf("Masukan Nama: ");
        scanf(" %[^\n]", mhs[count].nama);

        count++;

        printf("Masih ada data? (Y/T): ");
        scanf(" %c", &lagi);
    } while(lagi == 'Y' || lagi == 'y');

    printf("\nNIM\t\tNAMA\n");
    printf("===========================\n");
    for(int i = 0; i < count; i++) {
        printf("%s\t%s\n", mhs[i].nim, mhs[i].nama);
    }

    free(mhs);
    return 0;
}
