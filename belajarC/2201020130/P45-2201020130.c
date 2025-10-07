#include <stdio.h>
#include <stdlib.h>

void rec2201020130(int n, int current) {
    if (current >= n) return;
    
    // Huruf besar
    for (int j = 0; j <= current; j++) {
        printf("%c", 'A' + current);
    }
    // Huruf kecil
    for (int j = current + 1; j < n; j++) {
        printf("%c", 'a' + current);
    }
    printf("\n");
    
    // rekursi ke baris berikutnya
    rec2201020130(n, current + 1);
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <number>\n", argv[0]);
        return 1;
    }
    
    int n = atoi(argv[1]);
    rec2201020130(n, 0);
    
    return 0;
}
