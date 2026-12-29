#include <stdio.h>

int increase(int x, int k) {
    x += k;
    return x;
}

int main(void) {
    int x, k;
    scanf("%d%d", &x, &k);

    increase(x, k);
    printf("%d %d", x, x);

    return 0;
}