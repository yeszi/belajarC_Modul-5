#include <stdio.h>
#include <stdlib.h>

void print2201020130(int levels) {
    for (int i = 1; i <= levels; i++) {
        // cetak spasi di kiri
        for (int j = 0; j < levels - i; j++) {
            printf(" ");
        }
        // cetak huruf "o"
        for (int j = 0; j < (2 * i - 1); j++) {
            printf("o");
        }
        printf("\n");
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <levels>\n", argv[0]);
        return 1;
    }

    int levels = atoi(argv[1]);

    printf("Hello, World!\n");
    print2201020130(levels);

    return 0;
}
