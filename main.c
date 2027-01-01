#include <stdio.h>

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int max = a[n > 1 ? 1 : 0];
    int pos = n > 1 ? 1 : 0;

    for (int i = 2; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
            pos = i;
        }
    }

    printf("%d %d\n", max, pos);

    return 0;
}