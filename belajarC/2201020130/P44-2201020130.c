#include <stdio.h>
#include <stdlib.h>

void ite2201020130(int n) {
    for (int i = 0; i < n; i++) {
        // Huruf besar (diulang i+1 kali)
        for (int j = 0; j <= i; j++) {
            printf("%c", 'A' + i);
        }
        // Huruf kecil (sisa karakter)
        for (int j = i + 1; j < n; j++) {
            printf("%c", 'a' + i);
        }
        printf("\n");
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <number>\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[1]);
    ite2201020130(n);

    return 0;
}
