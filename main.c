#include <stdio.h>

int main(void) {
    int n, a[100], ok = 1;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    if (n > 1 && a[0] >= a[1])
        ok = 0;

    printf("%d\n", ok);
    return 0;
}