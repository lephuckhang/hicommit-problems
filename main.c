#include <stdio.h>

int subtract(int x, int y);

int main(void) {
    int x, y;
    scanf("%d%d", &x, &y);

    int result = subtract(x, y);
    printf("%d\n", result);

    return 0;
}

int subtract(int x, int y) {
    return x + (-y);
}