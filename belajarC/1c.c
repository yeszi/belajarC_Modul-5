#include <stdio.h>

void fungsi1(int *p){
    *p = 10;
}

void fungsi2(int p){
    p = 15;
}

int main() {
    int a=5;
    printf("int a=5;\t ====> a=%d \n", a);

    fungsi1(&a);
    printf("fungsi1(&a);\t ====> a=%d \n", a);

    fungsi2(a);
    printf("fungsi2(a);\t ====> a=%d \n", a);

    int *b;
    b = &a;
    *b = 100;
    printf("*b=100;\t ====> a=%d \n", a);

    fungsi1(b);
    printf("fungsi1(b);\t ====> a=%d \n", a);

    return 0;
}
