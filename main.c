#include <stdio.h>

int main(void) {
    int n, prime;
    scanf("%d", &n);
    prime = n >= 2;
    for (int i = 2; prime && i <= n / i; i++) {
        if (n % i == 0) { prime = 0; }
    }
    printf("%s", prime ? "YES" : "NO");
    return 0;
}