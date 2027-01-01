#include <stdio.h>

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int i = n - 1;

    while (i >= 0) {
        printf("%d", a[i]);

        if (i > 0)
            printf(" ");

        i--;
    }

    printf("\n");

    return 0;
}