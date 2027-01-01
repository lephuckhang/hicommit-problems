#include <stdio.h>

int main(void) {
    int n, a[100], x, pos[100], count = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (a[i] == x)
            pos[count++] = i;
    }

    if (count == 0) printf("-1");

    for (int i = 0; i < count; i++)
        printf("%s%d", i ? " " : "", pos[i]);

    printf("\n");
    return 0;
}