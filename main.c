#include <stdio.h>

int main(void) {
    int n, a[100], b[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for (int i = 0; i < n; i++) {
        b[i] = a[n - 1 - i];
    }

    for (int i = 0; i < n; i++) {
        if (i > 0)
            printf(" ");

        printf("%d", b[i]);
    }

    printf("\n");

    return 0;
}