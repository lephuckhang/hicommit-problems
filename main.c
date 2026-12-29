#include <stdio.h>

int increase(int x, int k) {
    return x + k;
}

int main(void) {
    int x, k;
    scanf("%d%d", &x, &k);

    x = increase(x, k);
    printf("%d %d", x, x);

    return 0;
}