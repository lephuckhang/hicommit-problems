#include <stdio.h>

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int max = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
    }

    int pos = 0;

    while (a[pos] != max)
        pos++;

    printf("%d %d\n", max, pos);

    return 0;
}