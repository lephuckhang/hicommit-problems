#include <stdio.h>

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int first = 1;

    for (int i = n - 2; i >= 0; i--) {
        if (!first)
            printf(" ");

        printf("%d", a[i]);
        first = 0;
    }

    printf("\n");

    return 0;
}