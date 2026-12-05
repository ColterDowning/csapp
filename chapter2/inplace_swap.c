#include <stdio.h>

void inplace_swap(int *x, int *y) {
    *y = *x ^ *y;
    *x = *x ^ *y;
    *y = *x ^ *y;
}

void main() {
    int x = 3;
    int y = 5;
    printf("x: %x y: %x\n", x, y);
    inplace_swap(&x, &y);
    printf("x: %x y: %x\n", x, y);
}
