#include <stdio.h>

int main(void) {
    int n, prev, curr, ok = 1;

    scanf("%d", &n);
    scanf("%d", &prev);

    for (int i = 1; i < n; i++) {
        scanf("%d", &curr);
        if (prev >= curr) ok = 0;
        prev = curr;
    }

    printf("%d\n", ok);
    return 0;
}