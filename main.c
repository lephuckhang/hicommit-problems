#include <stdio.h>

int main(void) {
    int n, max, x;

    scanf("%d", &n);
    scanf("%d", &max);

    int pos = 0;

    for (int i = 1; i < n; i++) {
        scanf("%d", &x);

        if (x > max) {
            max = x;
            pos = i;
        }
    }

    printf("%d %d\n", max, pos);

    return 0;
}