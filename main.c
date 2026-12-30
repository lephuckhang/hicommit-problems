#include <stdio.h>

void swap(int *left, int *right);

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);

    swap(&a, &b);
    printf("%d %d\n", a, b);
    return 0;
}

void swap(int *left, int *right) {
    *left = *left + *right;
    *right = *left - *right;
    *left = *left - *right;
}