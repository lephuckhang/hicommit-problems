#include <stdio.h>

int increase(int value, int step);

int main(void) {
    int original, delta;
    scanf("%d%d", &original, &delta);

    int updated = increase(original, delta);
    printf("%d %d\n", original, updated);

    return 0;
}

int increase(int value, int step) {
    value += step;
    return value;
}