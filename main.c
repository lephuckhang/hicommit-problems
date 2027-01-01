#include <stdio.h>

int main(void) {
    int n, a[101] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int last = n;
    int first = 1;

    for (int i = last; i >= 0; i--) {
        if (!first)
            printf(" ");

        printf("%d", a[i]);
        first = 0;
    }

    printf("\n");

    return 0;
}