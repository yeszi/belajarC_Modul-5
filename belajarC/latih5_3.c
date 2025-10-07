#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    int num;
    FILE *fptr;

    // cek apakah user memberikan argumen file
    if (argc < 2) {
        fprintf(stderr, "Usage: %s <nama_file>\n", argv[0]);
        return 1;
    }

    fptr = fopen(argv[1], "w");

    if (fptr == NULL)
    {
        perror("Gagal buka file"); // tampilkan alasan error
        return 1;
    }

    printf("Masukin 1 angka: ");
    scanf("%d", &num);

    fprintf(fptr, "%d", num);
    fclose(fptr);

    printf("Data berhasil ditulis ke file %s\n", argv[1]);

    return 0;
}
