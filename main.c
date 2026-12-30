#include <stdio.h>

void swap(int *a, int *b) {
    *a = *b;
    *b = *a;
}

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);

    swap(&a, &b);
    printf("%d %d", a, b);
    return 0;
}