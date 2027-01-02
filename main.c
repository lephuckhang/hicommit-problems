#include <stdio.h>

int insert(int a[], int n, int k, int x) {
    for (int i = n; i > k + 1; i--)
        a[i] = a[i - 1];

    a[k] = x;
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