#include <stdio.h>

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int max = a[n - 1];
    int pos = n - 1;

    for (int i = n - 2; i >= 0; i--) {
        if (a[i] >= max) {
            max = a[i];
            pos = i;
        }
    }

    printf("%d %d\n", max, pos);

    return 0;
}