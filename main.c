#include <stdio.h>

int increase(int x, int k) {
    int y = x + k;
    return x;
}

int main(void) {
    int x, k;
    scanf("%d%d", &x, &k);

    int y = increase(x, k);
    printf("%d %d", x, y);

    return 0;
}