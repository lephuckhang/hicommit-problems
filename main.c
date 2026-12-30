#include <stdio.h>

int isPrime(int x);
void printPrimes(int n);

int main(void) {
    int n;
    scanf("%d", &n);

    printPrimes(n);

    return 0;
}

int isPrime(int x) {
    if (x < 2) return 0;

    for (int d = 2; d <= x / 2; ++d) {
        if (x % d == 0) return 0;
    }

    return 1;
}

void printPrimes(int n) {
    if (n < 2) {
        printf("0\n");
        return;
    }

    int i = 2;
    int first = 1;

    while (i <= n) {
        if (isPrime(i) == 1) {
            if (!first) printf(" ");

            printf("%d", i);
            first = 0;
        }

        ++i;
    }

    printf("\n");
}