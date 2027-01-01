#include <stdio.h>

int main(void) {
    int n, a[100], ok = 1;

    scanf("%d", &n);
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    int i = 1;
    while (i < n && ok) {
        if (a[i - 1] >= a[i])
            ok = 0;
        i++;
    }

    printf("%d\n", ok);
    return 0;
}