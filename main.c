#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);

    swap(&a, &a);
    printf("%d %d", a, b);
    return 0;
}