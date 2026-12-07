#include <stdio.h>

int main(void) {
    int n, prime;
    scanf("%d", &n);
    prime = n >= 2;
    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) { prime = 0; } else { prime = 1; }
    }
    printf("%s", prime ? "YES" : "NO");
    return 0;
}