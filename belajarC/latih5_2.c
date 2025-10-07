#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    FILE *fptr;

    if (argc < 2) {
        fprintf(stderr, "Usage: %s <nama_file>\n", argv[0]);
        return 1;
    }

    fptr = fopen(argv[1], "w");
    if (fptr == NULL) {
        perror("fopen");
        fprintf(stderr, "Gagal membuka file \"%s\". Program berhenti dengan Kode 5.\n", argv[1]);
        return 5;
    }

    printf("File \"%s\" berhasil dibuka.\n", argv[1]);

    fclose(fptr);
    return 0;
}
