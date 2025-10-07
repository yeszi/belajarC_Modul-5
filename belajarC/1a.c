#include <stdio.h>

int main(void) {
    int a;
    int *b = &a;

    *b = 2;
    printf("a = %d\n", a);

    return 0;
}
