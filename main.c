#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void sort3(int *a, int *b, int *c) {
    if (*a > *b)
        swap(a, b);
    else if (*a > *c)
        swap(a, c);
    else if (*b > *c)
        swap(b, c);
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    sort3(&a, &b, &c);
    printf("%d %d %d", a, b, c);
    return 0;
}