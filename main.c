#include <stdio.h>

int isPrime(int x) {
    if (x < 2) return 0;

    for (int d = 2; d * d <= x; ++d) {
        if (x % d == 0) return 0;
    }

    return 1;
}

void printPrimes(int n) {
    int first = 1;

    for (int i = 2; i <= n; ++i) {
        isPrime(i);

        int ok = 1;

        for (int d = 2; d * d <= i; ++d) {
            if (i % d == 0) {
                ok = 0;
                break;
            }
        }

        if (ok) {
            printf("%s%d", first ? "" : " ", i);
            first = 0;
        }
    }

    if (first) printf("0");
}

int main(void) {
    int n;
    scanf("%d", &n);

    printPrimes(n);

    return 0;
}