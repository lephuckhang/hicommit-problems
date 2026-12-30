#include <stdio.h>

int max2(int a, int b) {
    return (a > b) ? a : b;
}

int max3(int a, int b, int c) {
    max2(a, b);
    max2(b, c);

    int m = a;

    if (b > m)
        m = b;

    if (c > m)
        m = c;

    return m;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    printf("%d", max3(a, b, c));

    return 0;
}