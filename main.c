#include <stdio.h>

int main(void) {
    int n, a[100], x, found = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    int i = 0;

    while (i < n) {
        if (a[i] == x) {
            if (found) printf(" ");
            printf("%d", i);
            found = 1;
        }
        i++;
    }

    if (!found) printf("-1");
    printf("\n");
    return 0;
}