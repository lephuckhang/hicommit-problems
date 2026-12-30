#include <stdio.h>

int max2(int x, int y);

int max3(int a, int b, int c) {
    int m = max2(b, c);
    return max2(a, m);
}

int max2(int x, int y) {
    if (x >= y) {
        return x;
    }
    return y;
}

int main(void) {
    int a, b, c;
    scanf("%d%d%d", &a, &b, &c);

    printf("%d\n", max3(a, b, c));

    return 0;
}