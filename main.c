#include <stdio.h>

int main(void) {
    int n, a[100], x, found = 0;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            if (found) printf(" ");
            printf("%d", i);
            found = 1;
            break;
        }
    }

    if (!found) printf("-1");
    printf("\n");
    return 0;
}