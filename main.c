#include <stdio.h>

int removeAll(int a[], int n, int x) {
    int i = 0;

    while (i < n - 1) {
        if (a[i] == x) {
            for (int j = i; j < n - 1; j++)
                a[j] = a[j + 1];

            n--;
        } else {
            i++;
        }
    }

    return n;
}

int main(void) {
    int n, a[100], x;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    n = removeAll(a, n, x);

    printf("%d\n", n);
    if (n > 0) {
        for (int i = 0; i < n; i++)
            printf("%s%d", i ? " " : "", a[i]);
        printf("\n");
    }

    return 0;
}