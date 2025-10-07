#include <stdio.h>
#include <stdlib.h>

struct threeNum {
    int n1, n2, n3;
};

int main()
{
    int n;
    struct threeNum num;
    FILE *fptr;

    // membuka file biner untuk ditulis
    if ((fptr = fopen("C:\\AyoTebakAdaDimana.bin", "wb")) == NULL) {
        printf("Error! Gagal buka file\n");
        exit(1);
    }

    // tulis 5 record ke dalam file biner
    for (n = 1; n < 5; ++n) {
        num.n1 = n;
        num.n2 = 5 * n;
        num.n3 = 5 * n + 1;
        fwrite(&num, sizeof(struct threeNum), 1, fptr);
    }

    fclose(fptr);

    return 0;
}
