#include <stdio.h>

int countEven(int a[], int n) {
    int count = 0;

    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            count++;

    return count;
}

long long sumEven(int a[], int n) {
    long long sum = 0;

    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            sum += a[i];

    return sum;
}

int main(void) {
    int n, a[100];

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("%d %lld\n",
           countEven(a, n - 1),
           sumEven(a, n - 1));

    return 0;
}