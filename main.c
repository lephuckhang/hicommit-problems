#include <stdio.h>

int insert(int a[], int n, int k, int x) {
    int b[100];

    for (int i = 0; i < k; i++)
        b[i] = a[i];

    b[k] = x;

    for (int i = k; i < n; i++)
        b[i + 1] = a[i];

    for (int i = 0; i <= n; i++)
        a[i] = b[i];

    return n + 1;
}

int main(void) {
    int n, a[100] = {0}, k, x;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d%d", &k, &x);

    n = insert(a, n, k, x);

    printf("%d\n", n);
    for (int i = 0; i < n; i++)
        printf("%s%d", i ? " " : "", a[i]);

    printf("\n");
    return 0;
}