#include <stdio.h>

int main(void) {
    int a;
    int *b = &a;
    int **c = &b;

    **c = 1000;  

    printf("a = %d\n", a);
    return 0;
}
