#include <stdio.h>

int main(void) {
    int n, a[100] = {0}, k, x;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d%d", &k, &x);

    for (int i = n; i > k; i--)
        a[i] = a[i - 1];

    a[k] = x;
    n++;

    printf("%d\n", n);
    for (int i = 0; i < n; i++)
        printf("%s%d", i ? " " : "", a[i]);

    printf("\n");
    return 0;
}