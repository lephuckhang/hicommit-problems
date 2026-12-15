#include <stdio.h>

int subtract(int a, int b) {
    return b - a;
}

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d", subtract(a, b));
    return 0;
}