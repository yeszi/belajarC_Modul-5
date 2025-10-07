#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    FILE *fp;
    if (argc != 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        return 1;
    }
    fp = fopen(argv[1], "w");
    if (!fp) {
        printf("File gagal dibuat!\n");
        return 1;
    }
    fclose(fp);
    return 0;
}
