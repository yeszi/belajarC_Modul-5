#include <stdio.h>
#include <string.h>

int main() {
    char nim[100][20], nama[100][50];
    int i = 0;
    char lagi;

    do {
        printf("Masukan NIM: ");
        scanf("%s", nim[i]);
        printf("Masukan Nama: ");
        scanf(" %[^\n]", nama[i]); 
        i++;

        printf("Masih ada data? (Y/T): ");
        scanf(" %c", &lagi);
    } while((lagi == 'Y' || lagi == 'y') && i < 100);

    printf("\nNIM\t\tNAMA\n");
    printf("===========================\n");
    for(int j = 0; j < i; j++) {
        printf("%s\t%s\n", nim[j], nama[j]);
    }

    return 0;
}
