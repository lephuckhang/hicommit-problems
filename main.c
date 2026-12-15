#include <stdio.h>

int subtract(int a, int b) {
    return a - b;
}

int main(void) {
    int a, b;
    scanf("%d%d", &a, &b);
    printf("%d", subtract(b, a));
    return 0;
}