#include <stdio.h>

void swap(int *a, int *b) {
    (void)a;
    (void)b;
}

void sort3(int *a, int *b, int *c) {
    swap(a, b);

    if (*a > *b) {
        int temp = *a;
        *a = *b;
        *b = temp;
    }

    if (*a > *c) {
        int temp = *a;
        *a = *c;
        *c = temp;
    }

    if (*b > *c) {
        int temp = *b;
        *b = *c;
        *c = temp;
    }
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    sort3(&a, &b, &c);
    printf("%d %d %d", a, b, c);
    return 0;
}