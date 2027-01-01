#include <stdio.h>

int main(void) {
    int n, a[100], ok = 1;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n - 1; i += 2) {
        if (a[i] >= a[i + 1]) {
            ok = 0;
            break;
        }
    }

    printf("%d\n", ok);
    return 0;
}