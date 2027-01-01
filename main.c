#include <stdio.h>

void processEven(int a[], int n) {
    int count = 0;
    long long sum = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            count++;
            sum += a[i];
        }
    }

    printf("%d %lld\n", count, sum);
}

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    processEven(a, n);

    return 0;
}