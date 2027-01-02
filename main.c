#include <stdio.h>

int main(void) {
    int n, a[100], x;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    int m = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] != x)
            a[m++] = a[i];
    }

    n = m;

    printf("%d\n", n);
    if (n > 0) {
        for (int i = 0; i < n; i++)
            printf("%s%d", i ? " " : "", a[i]);
        printf("\n");
    }

    return 0;
}