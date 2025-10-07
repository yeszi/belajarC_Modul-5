#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int num;
    FILE *fptr;

    if (argc < 2) {
        printf("Penggunaan: %s <nama_file>\n", argv[0]);
        return 1;
    }

    if ((fptr = fopen(argv[1], "r")) == NULL) {
        printf("Error! Gagal buka file %s \n", argv[1]);
        exit(1);
    }

    fscanf(fptr, "%d", &num);

    printf("Hasil baca file:\n%d\n", num);
    fclose(fptr);

    return 0;
}
