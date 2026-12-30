#include <stdio.h>

int isPrime(int x) {
    return x >= 2;
}

void printPrimes(int n) {
    int first = 1;

    for (int i = 2; i <= n; ++i) {
        if (isPrime(i)) {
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