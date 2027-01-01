#include <stdio.h>

int main(void) {
    int n, a[100];
    int count = 0;
    long long sum = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            count++;
            sum += a[i];
        }
    }

    printf("%d %lld\n", count, sum);

    return 0;
}