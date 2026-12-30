#include <stdio.h>

int max2(int a, int b) {
    return (a > b) ? a : b;
}

int max3(int a, int b, int c) {
    int m = a;

    for (int i = 0; i < 2; ++i) {
        m = max2(m, (i == 0) ? b : c);
    }

    return m;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    printf("%d", max3(a, b, c));

    return 0;
}